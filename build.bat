@echo off
if not exist build mkdir build
gcc -Wall -Wextra -g src\main.c -o build\supermango.exe -luser32 -lgdi32 -lkernel32