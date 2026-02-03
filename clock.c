#include <stdio.h>
#include <time.h>
#include <unistd.h>  // use <windows.h> and Sleep(1000) on Windows
#include <stdlib.h>

#define COLOR_CYAN "\033[1;36m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_RESET "\033[0m"

// Function to display time and date
void displayTime() {
    time_t rawtime;
    struct tm *info;
    int hour, min, sec;
    char *ampm;

    time(&rawtime);
    info = localtime(&rawtime);

    hour = info->tm_hour;
    min  = info->tm_min;
    sec  = info->tm_sec;

    // Convert to 12-hour format with AM/PM
    if(hour >= 12) {
        ampm = "PM";
        if(hour > 12) hour -= 12;
    } else {
        ampm = "AM";
        if(hour == 0) hour = 12;
    }

    system("clear"); // Use "cls" on Windows

    // Display the clock
    printf(COLOR_CYAN);
    printf("#############################\n");
    printf("#       DIGITAL CLOCK       #\n");
    printf("#############################\n\n");

    printf(COLOR_YELLOW);
    printf("Date: %02d-%02d-%04d\n", info->tm_mday, info->tm_mon + 1, info->tm_year + 1900);
    printf("Time: %02d:%02d:%02d %s\n", hour, min, sec, ampm);

    printf(COLOR_CYAN);
    printf("\n#############################\n");
    printf(COLOR_RESET);
}

int main() {
    while(1) {
        displayTime();
        sleep(1); // Wait 1 second
    }
    return 0;
}
