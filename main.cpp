#include <windows.h>
#include <iostream>

#include "macros.h"

int main() {
    while (true) {
        if (GetAsyncKeyState(VK_HOME)) {
            alt_tab();
            Sleep(300);
        }
        Sleep(10);
    }
    return 0;
}