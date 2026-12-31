// zero ai, pure c (only allowed win32 api). 31/12/26
#define WIN32_LEAN_AND_MEAN
#include <windows.h>



















int main() {
    
    HDC hdc = GetDC(NULL);

    for (int i = 0; i < 100; i++) {
        SetPixel(hdc, 500+i, 500+0.5*i, RGB(255, 0, 0));
    }
    
    Sleep(5000);
    ReleaseDC(NULL, hdc);




    return 0;
}