$ErrorActionPreference='Continue'
$root=Split-Path -Parent $MyInvocation.MyCommand.Path
$gcc=(Get-Command gcc -ErrorAction SilentlyContinue).Source
if(-not $gcc){$gcc='C:\MinGW\bin\gcc.exe'}
if(-not (Test-Path $gcc)){Write-Host 'GCC not found. Install/configure GCC first.' -ForegroundColor Red;exit 1}
$files=Get-ChildItem $root -Recurse -Filter *.c | Where-Object {$_.Name -match '^\d{3}_.*\.c$'}
$failed=@()
foreach($file in $files){
    $output=& $gcc -std=c11 -Wall -Wextra -Werror -fsyntax-only $file.FullName 2>&1
    $code=$LASTEXITCODE
    if($code -ne 0){$failed+=$file.FullName;Write-Host ('FAIL '+$file.FullName) -ForegroundColor Red; $output | Write-Host}
}
Write-Host ('Checked: '+$files.Count)
Write-Host ('Failed: '+$failed.Count)
if($failed.Count -gt 0){exit 1}
Write-Host 'All C programs passed strict syntax and warning checks.' -ForegroundColor Green
