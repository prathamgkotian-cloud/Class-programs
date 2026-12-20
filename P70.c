#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main(void)
{
    enum TrafficLight signal = RED;
    int step;

    for (step = 0; step < 3; step++)
    {
        if (signal == RED) { printf("STOP\n"); signal = GREEN; }
        else if (signal == GREEN) { printf("GO\n"); signal = YELLOW; }
        else { printf("SLOW DOWN\n"); signal = RED; }
    }
    return 0;
}
