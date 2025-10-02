#include <windows.h>
#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include "camera_utils.h"
#include "task_utils.h"
#include "logger.h"

void runProctoringSession(int duration);

int main() {
    logMessage("Proctoring session initiated");

    if (!checkCamera()) {
        showPopup("No Camera Detected! Connect a camera to proceed.");
        logMessage("Camera check failed. Proctoring session terminated.");
        return 1;
    }
    logMessage("Camera detected successfully.");

    showPopup("Proctoring session is starting now. Stay within the test window.");
    runProctoringSession(300);

    showPopup("Proctoring session has ended. Thank You!");
    logMessage("Proctoring session terminated.");
    return 0;
}

void runProctoringSession(int duration) {
    blockTaskSwitching();
    logMessage("Task switching blocked.");

    time_t startTime = time(NULL);
    time_t currentTime;

    while (true) {
        currentTime = time(NULL);

        if (difftime(currentTime, startTime) >= duration) {
            break;
        }

        if ((int)difftime(currentTime, startTime) % 60 == 0) {
            logMessage("Proctoring in progress... Monitoring user.");
        }

        Sleep(500);
    }

    unblockTaskSwitching();
    logMessage("Task switching unblocked.");
}