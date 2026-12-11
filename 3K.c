#include <stdio.h>

int main() {
    int num;

    do {
        printf("Enter a value less or equal to 1: ");
        scanf("%d", &num);
    } while (num <= 1);
    return 0;
}