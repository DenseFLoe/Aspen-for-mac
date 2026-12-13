@echo off
chcp 65001 >nul
setlocal
py -3 -B -X utf8 "%~dp0自动更新\sync.py" %*
set "SYNC_EXIT=%ERRORLEVEL%"
if "%~1"=="" pause
exit /b %SYNC_EXIT%
