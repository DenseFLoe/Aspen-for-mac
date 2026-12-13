@echo off
setlocal
cd /d "%~dp0"
set "PYTHONUTF8=1"
py -3 -B -X utf8 lab\launch.py %*
set "RC=%ERRORLEVEL%"
if "%~1"=="" if not defined SIX_BATCH pause
exit /b %RC%
