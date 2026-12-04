param(
  [string]$OriginalApk = "C:\Users\Swc\Documents\ZhenyaClient1.1.5-v1.73.apk",
  [string]$ReferenceProject = "..\apktool"
)

$ErrorActionPreference = "Stop"
$root = $PSScriptRoot

Add-Type -AssemblyName System.IO.Compression
Add-Type -AssemblyName System.IO.Compression.FileSystem
$sha = [Security.Cryptography.SHA256]::Create()

Write-Host "== 1) smali vs reference apktool project =="
$refSmali = Join-Path $ReferenceProject "smali"
if (Test-Path -LiteralPath $refSmali) {
  $ref = @{}
  Get-ChildItem $refSmali -Recurse -File | ForEach-Object {
    $ref[$_.FullName.Substring($refSmali.Length)] = (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA256).Hash
  }
  $total = 0; $bad = 0
  Get-ChildItem (Join-Path $root "smali") -Recurse -File | ForEach-Object {
    $total++
    $k = $_.FullName.Substring((Join-Path $root "smali").Length)
    if ($ref[$k] -ne (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA256).Hash) { $bad++; Write-Host "  DIFF $k" }
  }
  Write-Host "  smali: $total files, mismatched: $bad"
} else {
  Write-Host "  reference project not found, skipped ($refSmali)"
}

Write-Host "== 2) assets + lib vs original APK entries =="
if (Test-Path -LiteralPath $OriginalApk) {
  $fs = [IO.File]::OpenRead((Resolve-Path -LiteralPath $OriginalApk))
  $zip = New-Object IO.Compression.ZipArchive($fs, [IO.Compression.ZipArchiveMode]::Read)
  $map = @{}
  foreach ($e in $zip.Entries) { $map[$e.FullName.ToLower()] = $e }

  $total = 0; $bad = 0
  foreach ($d in @("assets", "lib")) {
    Get-ChildItem (Join-Path $root $d) -Recurse -File | ForEach-Object {
      $total++
      $rel = $_.FullName.Substring($root.Length).TrimStart('\').Replace('\', '/')
      $e = $map[$rel.ToLower()]
      if (-not $e) { $bad++; Write-Host "  MISSING $rel"; return }
      $s = $e.Open(); $ms = New-Object IO.MemoryStream; $s.CopyTo($ms); $s.Close()
      $h = [BitConverter]::ToString($sha.ComputeHash($ms.ToArray())).Replace('-', '')
      if ($h -ne (Get-FileHash -LiteralPath $_.FullName -Algorithm SHA256).Hash) { $bad++; Write-Host "  DIFF $rel" }
    }
  }
  $zip.Dispose(); $fs.Dispose()
  Write-Host "  assets+lib: $total files, mismatched: $bad"
} else {
  Write-Host "  original APK not found, skipped ($OriginalApk)"
}

Write-Host ""
Write-Host "Expected: 137 smali files, 0 mismatched; 86 assets+lib files, 0 mismatched."
