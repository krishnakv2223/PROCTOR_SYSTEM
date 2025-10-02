#include <stdio.h>
#include <time.h>
#include "logger.h";

void logMessage(const char *message) {
    FILE *logFile = fopen("../logs/proctor_log.txt", "a");
    if (logFile == NULL) {
        printf("Error opening log file!\n");
        return;
    }

    time_t now = time(NULL);
    fprintf(logFile, "[%s] %s\n", ctime(&now), message);
    fclose(logFile);
}