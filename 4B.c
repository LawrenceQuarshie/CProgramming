#include <stdio.h>

int main() {
    int ch1volt[4]; // Channel1 voltage from Rigol DSO

    ch1volt[0] = 4;
    ch1volt[1] = 4;
    ch1volt[2] = 4;
    ch1volt[3] = 6;
    ch1volt[4] = 4;

    printf("%d\n", ch1volt[4]);
    return 0;
}