#include <windows.h>
#include <stdio.h>

void fensterverstecken() {
    ShowWindow(GetConsoleWindow(), SW_HIDE);
}

int main() {

    fensterverstecken();

    int element = COLOR_BACKGROUND;

    COLORREF farbeSchwarz = RGB(0, 0, 0);

    SetSysColors(1, &element, &farbeSchwarz);

    for (int i = 0; i < 50; i++) {

        if (i % 2 == 0) {
            SetCursorPos(300, 300);
        } else {
            SetCursorPos(600, 600);
        }

        Sleep(100);
    }
    return 0;
}