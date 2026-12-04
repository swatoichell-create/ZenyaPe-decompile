param(
  [Parameter(Mandatory=$true)][string]$OriginalApk,
  [Parameter(Mandatory=$true)][string]$ProjectDir,
  [string]$OutApk = ".\zhenya-full.apk",
  [string]$ApktoolJar = ""
)

$ErrorActionPreference = "Stop"
Add-Type -AssemblyName System.IO.Compression
Add-Type -AssemblyName System.IO.Compression.FileSystem

if (!(Test-Path -LiteralPath $OriginalApk)) { throw "Original APK not found: $OriginalApk" }
if (!(Test-Path -LiteralPath $ProjectDir))  { throw "Project dir not found: $ProjectDir" }

# 1) Extract only the Minecraft-owned files from the original APK.
$gameDir = Join-Path $ProjectDir "assets\game"
New-Item -ItemType Directory -Force -Path $gameDir | Out-Null

$fs = [IO.File]::OpenRead((Resolve-Path -LiteralPath $OriginalApk))
$zip = New-Object IO.Compression.ZipArchive($fs, [IO.Compression.ZipArchiveMode]::Read)
$count = 0
foreach ($e in $zip.Entries) {
  if ($e.FullName -like "assets/game/*" -and !$e.FullName.EndsWith("/")) {
    $rel  = $e.FullName.Substring("assets/game/".Length).Replace('/', '\')
    $dest = Join-Path $gameDir $rel
    New-Item -ItemType Directory -Force -Path (Split-Path $dest) | Out-Null
    [IO.Compression.ZipFileExtensions]::ExtractToFile($e, $dest, $true)
    $count++
  }
}
$zip.Dispose(); $fs.Dispose()
Write-Host "Extracted $count game file(s) into $gameDir"

# 2) Build the full APK with apktool.
$java = "C:\Program Files\Eclipse Adoptium\jdk-17.0.21.10002-hotspot\bin\java.exe"
if (!(Test-Path $java)) { $java = "java" }

Write-Host "Building $ProjectDir ..."
if (!$ApktoolJar) {
  $candidates = @(
    "$PSScriptRoot\apktool.jar",
    "$PSScriptRoot\..\tools\apktool.jar",
    "$PSScriptRoot\..\..\tools\apktool.jar"
  )
  $ApktoolJar = $candidates | Where-Object { Test-Path -LiteralPath $_ } | Select-Object -First 1
}
if ($ApktoolJar) {
  & $java -jar $ApktoolJar b $ProjectDir -o $OutApk
} else {
  & apktool b $ProjectDir -o $OutApk
}
if ($LASTEXITCODE -ne 0) { throw "apktool build failed" }

Write-Host "Built: $OutApk"
Write-Host "Sign it with the ORIGINAL keystore, otherwise the runtime will not decrypt."
