@echo off
setlocal
if "%~1"=="" echo Usage: run_c.bat path\to\main.c & exit /b 2
set "VSWHERE=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
set "VSDIR="
for /f "usebackq delims=" %%i in (`"%VSWHERE%" -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath`) do set "VSDIR=%%i"
if not defined VSDIR echo Visual Studio C++ tools not found. & exit /b 3
call "%VSDIR%\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
chcp 65001 >nul
cl /nologo /utf-8 /W3 "%~f1" /Fe:"%~dpn1.exe" /Fo:"%~dpn1.obj" || exit /b 1
"%~dpn1.exe"
