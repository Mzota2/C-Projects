#include <stdio.h>
#include <time.h>

int moistureLevel;

void check_moistureLevel(int moistureLevel) {
    if (moistureLevel >= 0 && moistureLevel <= 15) {
        printf("critical\n");
    } else if (moistureLevel > 15 && moistureLevel <= 45) {
        printf("needs watering soon\n");
    } else if (moistureLevel > 45 && moistureLevel <= 100) {
        printf("normal\n");
    } else {
        printf("error enter correct data!\n");
    }
}

int main(void) {
    time_t current_time;
    int moistureLevel;

    printf("enter moistureLevel value: ");
    scanf("%d", &moistureLevel);

    if (moistureLevel < 0 || moistureLevel > 100) {
        printf("error enter correct data\n");
        return 7;
    }

    time(&current_time);
    struct tm *time_info = localtime(&current_time);

    printf("\nCurrent Date and Time: %s", asctime(time_info));
    check_moistureLevel(moistureLevel);

    return 0;
}
