@echo off
setlocal
set "KIT=%~dp0"
set "SYS=%SystemRoot%\System32"
set "GAME="
set "EXE=%~1"
if not defined EXE set "EXE=MapleStory.exe"
for %%D in (D E F G H I) do if not defined GAME if exist "%%D:\maplestory\mapleStory-client\%EXE%" set "GAME=%%D:\maplestory\mapleStory-client"
if not defined GAME (
    echo Could not find the game disk.
    exit /b 1
)
if exist "%GAME%\d3d8.dll" (
    echo The game directory already contains d3d8.dll.
    exit /b 1
)
sc stop v86gl >nul 2>&1
if not exist "%SystemDrive%\v86gl" md "%SystemDrive%\v86gl"
copy /y "%KIT%v86gl.sys" "%SystemDrive%\v86gl\v86gl.sys" >nul || exit /b 1
sc config v86gl binPath= %SystemDrive%\v86gl\v86gl.sys || exit /b 1
sc start v86gl || exit /b 1
if not exist "%SYS%\dllcache" md "%SYS%\dllcache"
copy /y "%KIT%d3d8.dll" "%SYS%\dllcache\d3d8.dll" || exit /b 1
copy /y "%KIT%d3d8.dll" "%SYS%\d3d8.dll" || exit /b 1
fc /b "%KIT%d3d8.dll" "%SYS%\dllcache\d3d8.dll" || exit /b 1
fc /b "%KIT%d3d8.dll" "%SYS%\d3d8.dll" || exit /b 1
echo Launching %GAME%\%EXE%
if /i "%~2"=="trace" (
    start "" /d "%GAME%" "%KIT%xptrace.exe" "%GAME%\%EXE%"
    exit /b
)
start "" /d "%GAME%" "%GAME%\%EXE%"
