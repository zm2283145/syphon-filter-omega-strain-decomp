param([string]$Iso)
$ErrorActionPreference='Stop'
if ($Iso) { $Iso=(Resolve-Path -LiteralPath $Iso).Path }
$vswhere="${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe"
$install=& $vswhere -latest -products '*' -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath
if (!$install) {throw 'MSVC x64 tools not found'}
$version=(Get-Content "$install\VC\Auxiliary\Build\Microsoft.VCToolsVersion.default.txt").Trim()
$vc="$install\VC\Tools\MSVC\$version"
$out=New-Item -ItemType Directory -Force "$PSScriptRoot\..\build\iop_audio\check"
Push-Location $out
try {
    & "$vc\bin\Hostx64\x64\cl.exe" /nologo /std:c11 /W4 /WX /LD /O2 /GS- "/I$vc\include" "$PSScriptRoot\recovered.c" /link /NODEFAULTLIB /NOENTRY
    if ($LASTEXITCODE) {throw 'Compilation failed'}
    if ($Iso) { python -B "$PSScriptRoot\verify.py" $Iso }
    else { python -B "$PSScriptRoot\verify.py" }
    if ($LASTEXITCODE) {throw 'Differential checks failed'}
} finally {
    Pop-Location
}
