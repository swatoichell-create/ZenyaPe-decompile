# Copy the game payload and native boot libraries into the Gradle project.
# Run from this folder:  powershell -ExecutionPolicy Bypass -File .\sync-assets.ps1

$root = $PSScriptRoot
$src  = Join-Path $root "..\apktool"
$dst  = Join-Path $root "app\src\main"

if (Test-Path (Join-Path $src "assets")) {
    Copy-Item (Join-Path $src "assets") (Join-Path $dst "assets") -Recurse -Force
    Write-Host "assets copied"
}
if (Test-Path (Join-Path $src "lib")) {
    Copy-Item (Join-Path $src "lib\*") (Join-Path $dst "jniLibs") -Recurse -Force
    Write-Host "jniLibs copied"
}
