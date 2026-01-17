#include <stdio.h>

// Simple delay function
void delay(int time_ms) {
    for (long long i = 0; i < time_ms * 100000000; i++) {
        // empty loop to create delay
    }
}

int main() {
    int redTime = 5;
    int yellowTime = 3;
    int greenTime = 5;

    printf("TRAFFIC LIGHT CONTROLLER SYSTEM\n");
    printf("---------------------------------\n");

    while (1) {
        // RED light
        printf("\nRED Light ON\n");
        for (int i = redTime; i > 0; i--) {
            printf("Time remaining: %d seconds\n", i);
            delay(10);  // creates approx 1 second delay
        }

        // GREEN light
        printf("\nGREEN Light ON\n");
        for (int i = greenTime; i > 0; i--) {
            printf("Time remaining: %d seconds\n", i);
            delay(10);
        }

        // YELLOW light
        printf("\nYELLOW Light ON\n");
        for (int i = yellowTime; i > 0; i--) {
            printf("Time remaining: %d seconds\n", i);
            delay(10);
        }

        printf("\n--- Cycle Completed, Repeating ---\n");
    }

    return 0;
}

