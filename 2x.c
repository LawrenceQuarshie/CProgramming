#include <stdio.h>

int main() {
    int x = 8;
    int y = 6;
    int z = 20;

    if (x > y || x > z) {
        printf("At least one condition is true.\n");
    }
    return 0;
}