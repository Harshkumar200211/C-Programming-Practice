param(
    [Parameter(Mandatory = $true)]
    [string]$SourceFile
)

$ErrorActionPreference = "Stop"
$Root = Split-Path -Parent $MyInvocation.MyCommand.Path
$Gcc = "C:\MinGW\bin\gcc.exe"

if (-not (Test-Path $Gcc)) {
    $GccCommand = Get-Command gcc -ErrorAction SilentlyContinue
    if ($GccCommand) { $Gcc = $GccCommand.Source }
}
if (-not (Test-Path $Gcc)) {
    Write-Host "GCC compiler not found." -ForegroundColor Red
    exit 1
}

$SourceFile = (Resolve-Path $SourceFile).Path
$RelativePath = $SourceFile.Substring($Root.Length).TrimStart('\', '/')
$OutputRelativePath = [System.IO.Path]::ChangeExtension($RelativePath, ".exe")
$OutputFile = Join-Path (Join-Path $Root "Build") $OutputRelativePath
$OutputDirectory = Split-Path -Parent $OutputFile
New-Item -ItemType Directory -Path $OutputDirectory -Force | Out-Null

& $Gcc -std=c11 -Wall -Wextra -Werror -g $SourceFile -o $OutputFile
if ($LASTEXITCODE -ne 0) {
    Write-Host "Build failed." -ForegroundColor Red
    exit $LASTEXITCODE
}
Write-Host "Build successful: $OutputFile" -ForegroundColor Green
