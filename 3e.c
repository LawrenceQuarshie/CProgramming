#include <stdio.h>

int main() {
    int month = 4;

    switch (month) {
        case 1:
            printf("January\n");
            break;
        case 2:
            printf("February\n");
            break;
        case 3:
            printf("March");
            break;
        default:
            printf("April\n");
            break;
    }
    return 0;
}