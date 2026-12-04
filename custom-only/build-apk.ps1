param(
  [string]$ApktoolJar = "..\tools\apktool.jar",
  [string]$ProjectDir = ".\apktool",
  [string]$OutApk = "..\work\rebuilt.apk"
)

$ErrorActionPreference = "Stop"
$java = "C:\Program Files\Eclipse Adoptium\jdk-17.0.21.10002-hotspot\bin\java.exe"
if (!(Test-Path $java)) { $java = "java" }

Write-Host "Building from $ProjectDir ..."
& $java -jar $ApktoolJar b $ProjectDir -o $OutApk
if ($LASTEXITCODE -ne 0) { throw "apktool build failed" }

Write-Host "Built: $OutApk"
Write-Host "NOTE: this APK is unsigned/aligned for debug only. To run 1:1 you must sign it with the ORIGINAL keystore."
