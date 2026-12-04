#!/system/bin/sh
# The client owns this lease over stdin. EOF, timeout or a signal releases it.
set -f
reject() { echo "UNSUPPORTED"; exit 1; }
[ "$(id -u)" = 0 ] || reject
[ "$(getprop ro.product.model)" = XQ-BQ72 ] || reject
[ "$(getprop ro.soc.model)" = SM8350 ] || reject
[ "$(uname -r)" = 5.4.134-qgki-00271-gccc18ee4645f ] || reject

node=/sys/module/msm_performance/parameters/cpu_min_freq
base=/sys/devices/system/cpu/cpufreq
[ -r "$node" ] && [ -w "$node" ] || reject
[ "$(cat "$base/policy0/related_cpus")" = '0 1 2 3' ] || reject
[ "$(cat "$base/policy4/related_cpus")" = '4 5 6' ] || reject
grep -qw 1094400 "$base/policy0/scaling_available_frequencies" || reject
grep -qw 1670400 "$base/policy4/scaling_available_frequencies" || reject
exec 9<>/dev/.zhenyaclient-xperia-5iii-lock
if ! flock -n 0 <&9; then echo "BUSY"; exit 1; fi

stock_little='0:1401600 1:1401600 2:1401600 3:1401600'
stock_big='4:1881600 5:1881600 6:1881600'
tuned_little='0:1094400 1:1094400 2:1094400 3:1094400'
tuned_big='4:1670400 5:1670400 6:1670400'
owned=0

read_floors() {
    read -r c0 c1 c2 c3 c4 c5 c6 c7 < "$node" || return 1
    case "$c7" in 7:*) ;; *) return 1 ;; esac
    little="$c0 $c1 $c2 $c3"
    big="$c4 $c5 $c6"
}

restore() {
    [ "$owned" = 1 ] || return 0
    owned=0
    if ! read_floors; then echo "RESTORE_FAILED"; return 1; fi
    previous_little="$little"
    previous_big="$big"
    values=''
    [ "$little" != "$tuned_little" ] || values="$stock_little"
    if [ "$big" = "$tuned_big" ]; then values="${values:+$values }$stock_big"; fi
    if [ -n "$values" ] && ! echo "$values" > "$node"; then echo "RESTORE_FAILED"; return 1; fi
    if ! read_floors; then echo "RESTORE_FAILED"; return 1; fi
    if { [ "$previous_little" = "$tuned_little" ] && [ "$little" = "$tuned_little" ]; } ||
       { [ "$previous_big" = "$tuned_big" ] && [ "$big" = "$tuned_big" ]; }; then
        echo "RESTORE_FAILED"
        return 1
    fi
    if [ "$little" = "$stock_little" ] && [ "$big" = "$stock_big" ]; then
        echo "RESTORED"
    else
        echo "CONFLICT"
    fi
}

trap restore EXIT
trap 'exit 1' HUP INT TERM
echo "READY"
reported_idle=0
while IFS= read -r -t 8 request; do
    [ "$request" = 'tick' ] || break
    if ! read_floors; then echo "CONFLICT"; break; fi
    if [ "$owned" = 1 ]; then
        if [ "$little" != "$tuned_little" ] || [ "$big" != "$tuned_big" ]; then
            restore || exit 1
            echo "CONFLICT"
            break
        fi
    elif [ "$little" = "$stock_little" ] && [ "$big" = "$stock_big" ]; then
        owned=1
        if ! echo "$tuned_little $tuned_big" > "$node" ||
           ! read_floors || [ "$little" != "$tuned_little" ] || [ "$big" != "$tuned_big" ] ||
           [ "$(cat "$base/policy0/scaling_min_freq")" != 1094400 ] ||
           [ "$(cat "$base/policy4/scaling_min_freq")" != 1670400 ]; then
            restore || exit 1
            echo "CONFLICT"
            break
        fi
        echo "APPLIED"
    elif [ "$reported_idle" = 0 ]; then
        reported_idle=1
        echo "IDLE"
    fi
done
