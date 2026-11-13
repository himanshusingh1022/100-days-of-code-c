/*
Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/

#include <stdio.h>

typedef enum {
    RED,
    YELLOW,
    GREEN
} TrafficLight;

void printSignal(TrafficLight light) {
    switch (light) {
        case RED:    printf("Stop\n");  break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n");   break;
    }
}

int main() {
    int choice;
    printf("Enter traffic light (0=RED, 1=YELLOW, 2=GREEN): ");
    scanf("%d", &choice);

    TrafficLight light = (TrafficLight)choice;
    printSignal(light);

    return 0;
}
