#include <stdio.h>

/* Infinite loop fixed:
   Changed 'timer++' to 'timer--' so 'timer > 0' eventually becomes false */
int main() {
    int timer = 4;
    printf("Starting countdown:\n");
    while (timer > 0) {
        printf("Seconds left: %d\n", timer);
        timer--;
    }
    printf("Time up!\n");
    return 0;
}
