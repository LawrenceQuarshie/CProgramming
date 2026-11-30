#include <stdio.h>

int main() {
    int charge = 64;

    bool ischarging = charge < 100;

    if (ischarging) {
        printf("Battery is still charging.\n");
    } else {
        printf("Battery is fully charged.\n");
    }
    return 0;
}