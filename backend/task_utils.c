#include <windows.h>
#include <stdio.h>

void blockTaskSwitching() {
    BlockInput(TRUE);
    printf("Task switching block \n");
}

void unblockTaskSwitching() {
    BlockInput(FALSE);
    printf("Task switching unblock \n");
}