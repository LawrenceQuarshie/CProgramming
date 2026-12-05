#include <stdio.h>

int main() {
    int volt = 12;
    int high = 5; // high which is considered as logic 1

    if (volt >= high) {
        printf("Logic 1\n");
    } else {
        printf("Logic 0\n");
    }
    return 0;
}