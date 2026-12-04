import os, sys, time, traceback
import ida_auto, ida_hexrays, ida_funcs, ida_nalt, idautils, idc
import ida_loader, ida_bytes, ida_name, ida_segment

ida_auto.auto_wait()

OUT = os.environ.get("ZR_OUT", r"C:\Users\Swc\Documents\ZenyaPe\work\ida_out")
MODE = os.environ.get("ZR_MODE", "all")          # all | named | list
BUDGET = float(os.environ.get("ZR_BUDGET", "1200"))
os.makedirs(OUT, exist_ok=True)

def w(path, text, mode="a"):
    with open(os.path.join(OUT, path), mode, encoding="utf-8", errors="replace") as f:
        f.write(text)

# ---------- one-time metadata ----------
meta = os.path.join(OUT, "meta.txt")
if not os.path.exists(meta):
    segs = []
    for s in idautils.Segments():
        sg = ida_segment.getseg(s)
        segs.append("%s %#x-%#x" % (ida_segment.get_segm_name(sg), sg.start_ea, sg.end_ea))
    w("meta.txt", "file=%s\nfuncs=%d\nsegments:\n  %s\n" % (
        ida_nalt.get_input_file_path(),
        ida_funcs.get_func_qty(), "\n  ".join(segs)), "w")

    # strings
    sl = []
    for s in idautils.Strings():
        try:
            sl.append("%#x\t%s" % (s.ea, str(s)))
        except Exception:
            pass
    w("strings.txt", "\n".join(sl) + "\n", "w")

    # function index
    lines = []
    for i in range(ida_funcs.get_func_qty()):
        fn = ida_funcs.getn_func(i)
        lines.append("%6d\t%#010x\t%6d\t%s" % (i, fn.start_ea, fn.end_ea - fn.start_ea,
                                               ida_funcs.get_func_name(fn.start_ea)))
    w("functions.txt", "\n".join(lines) + "\n", "w")

# ---------- decompilation ----------
if MODE == "list":
    try:
        idc.save_database(ida_nalt.get_input_file_path() + ".i64", 0)
    except Exception:
        pass
    idc.qexit(0)

ok = ida_hexrays.init_hexrays_plugin()
w("meta.txt", "hexrays=%s\n" % ok)

state_path = os.path.join(OUT, "state.txt")
start = 0
if os.path.exists(state_path):
    try:
        start = int(open(state_path).read().strip())
    except Exception:
        start = 0

# select function indices
idxs = []
n = ida_funcs.get_func_qty()
for i in range(n):
    fn = ida_funcs.getn_func(i)
    nm = ida_funcs.get_func_name(fn.start_ea)
    if MODE == "named":
        if (nm.startswith("sub_") or nm.startswith("nullsub_") or
                nm.startswith("j_sub_") or nm.startswith("unknown_libname_")):
            continue
    idxs.append(i)

# resume from index position within idxs
pos = 0
if os.path.exists(state_path):
    try:
        pos = int(open(state_path).read().strip())
    except Exception:
        pos = 0

t0 = time.time()
done = 0
failed = 0
with open(os.path.join(OUT, "decompiled.c"), "a", encoding="utf-8", errors="replace") as out:
    for k in range(pos, len(idxs)):
        i = idxs[k]
        fn = ida_funcs.getn_func(i)
        ea = fn.start_ea
        nm = ida_funcs.get_func_name(ea)
        try:
            cf = ida_hexrays.decompile(ea)
            if cf is None:
                out.write("\n/* ===== %s @ %#x : decompile returned None ===== */\n" % (nm, ea))
                failed += 1
            else:
                out.write("\n/* ===== %s @ %#x size=%d ===== */\n" % (nm, ea, fn.end_ea - ea))
                out.write(str(cf))
                out.write("\n")
                done += 1
        except Exception as e:
            out.write("\n/* ===== %s @ %#x : ERROR %r ===== */\n" % (nm, ea, e))
            failed += 1
        out.flush()
        # persist progress
        with open(state_path, "w") as sf:
            sf.write(str(k + 1))
        if time.time() - t0 > BUDGET:
            out.write("\n/* ===== TIME BUDGET reached at index %d/%d ===== */\n" % (k + 1, len(idxs)))
            out.flush()
            break

w("meta.txt", "run: mode=%s done=%d failed=%d elapsed=%.1fs total_funcs=%d selected=%d\n" % (
    MODE, done, failed, time.time() - t0, n, len(idxs)))
try:
    idc.save_database(ida_nalt.get_input_file_path() + ".i64", 0)
except Exception:
    pass
idc.qexit(0)
