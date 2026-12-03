@echo off
rem VS2005 (MSVC 8.0) environment for the RELOCATED tree inside this project.
rem The stock vsvars32.bat hardcodes c:\Program Files (x86)\... which does not exist here,
rem so we derive paths from this .bat location (tools\ -> ..\Microsoft Visual Studio 8).
rem Usage:  tools\vs2005_env.bat [command...]
rem   no args : prints the cl banner (env smoke test)
rem   args    : sets env, cd to project root, runs the command
set "VS8=%~dp0..\Microsoft Visual Studio 8"
set "PATH=%VS8%\Common7\IDE;%VS8%\VC\BIN;%VS8%\Common7\Tools;%VS8%\VC\PlatformSDK\bin;%PATH%"
set "INCLUDE=%VS8%\VC\ATLMFC\INCLUDE;%VS8%\VC\INCLUDE;%VS8%\VC\PlatformSDK\include;%INCLUDE%"
set "LIB=%VS8%\VC\ATLMFC\LIB;%VS8%\VC\LIB;%VS8%\VC\PlatformSDK\lib;%LIB%"
cd /d "%~dp0.."
if "%~1"=="" ( cl & goto :eof )
%*
