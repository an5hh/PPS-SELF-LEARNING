#include <stdio.h>
int main() {
    int attendance = 65;
    printf("Checking exam eligibility...\n");
    if (attendance >= 75) {
        printf("Eligible for exam.\n");
    } else {
        printf("Not eligible for exam.\n");
    }
    return 0;
}
