param(
  [Parameter(Mandatory=$true)][string]$Keystore,
  [Parameter(Mandatory=$true)][string]$KeyAlias,
  [string]$KeystorePass,
  [string]$KeyPass,
  [string]$Apk = "..\work\rebuilt.apk",
  [string]$Out = "..\work\rebuilt-signed.apk"
)

$ErrorActionPreference = "Stop"
$sdkBuildTools = Get-ChildItem "$env:LOCALAPPDATA\Android\Sdk\build-tools" -Directory -ErrorAction SilentlyContinue | Sort-Object Name -Descending | Select-Object -First 1
if (!$sdkBuildTools) { throw "Android SDK build-tools not found. Install Android SDK or use apksigner manually." }
$apksigner = Join-Path $sdkBuildTools.FullName "apksigner.bat"
$zipalign  = Join-Path $sdkBuildTools.FullName "zipalign.exe"

$aligned = [IO.Path]::ChangeExtension($Apk, ".aligned.apk")
& $zipalign -f -p 4 $Apk $aligned
if ($LASTEXITCODE -ne 0) { throw "zipalign failed" }

$args = @("sign","--ks",$Keystore,"--ks-key-alias",$KeyAlias,"--out",$Out,$aligned)
if ($KeystorePass) { $args += @("--ks-pass","pass:$KeystorePass") }
if ($KeyPass)      { $args += @("--key-pass","pass:$KeyPass") }
& $apksigner @args
if ($LASTEXITCODE -ne 0) { throw "apksigner failed" }

& $apksigner verify --print-certs $Out
Write-Host "Signed: $Out"
Write-Host "Compare the SHA-256 digest above to recovered/original-signing/certificate.pem."
