@echo off
setlocal
py -3 -B -X utf8 "%~dp0Run.py" %*
exit /b %errorlevel%
