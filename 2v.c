#include <stdio.h>

int main() {
    int voltage = 10; // nominal voltage
    bool ispass = true; // percentage error

    if (voltage > 9) {
        printf("Measured value of UUT is within range.\n");

        if (ispass) {
            printf("Measured value of UUT is within range, and it is a 'Pass'.\n");
        } else {
            printf("Measured value of UUT is within range, and it is a 'Fail'.\n");
        }
    } else {
        printf("Measured value of UUT is out of range.\n");
    }
    return 0;
}