#include <windows.h>
#include <iostream>

using namespace std;

void pressKey(unsigned short key) {
    keybd_event(key, 0, 0, 0);
    keybd_event(key, 0, KEYEVENTF_KEYUP, 0);
}

void alt_tab() {
    keybd_event(VK_MENU, 0, 0, 0);
    pressKey(VK_TAB);
    keybd_event(VK_MENU, 0, KEYEVENTF_KEYUP, 0)
}