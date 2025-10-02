#include <stdbool.h>
#include <stdio.h>
#include <windows.h>

bool checkCamera() {
    printf("Simulating Camera detection ... \n");
    Sleep(2000);
    return true;
}

void showPopup(const char *message) {
    MessageBox(NULL, message, "Proctoring System", MB_ICONINFORMATION | MB_OK);
}