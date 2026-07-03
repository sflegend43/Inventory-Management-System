@echo off
echo Compiling your project...
g++ *.cpp -o main.exe
if %errorlevel% neq 0 (
    echo Compilation failed! Please check your code for errors.
    pause
    exit /b
)
echo Compilation successful. Running the program...
main.exe
pause