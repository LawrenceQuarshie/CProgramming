#include <stdio.h>

int main() {
    int day = 4;

    switch (day) {
        case 4:
        case 5:
            printf("Weekday\n");
            break;
        default:
            printf("Weekend\n");
            break;
    }
    return 0;
}