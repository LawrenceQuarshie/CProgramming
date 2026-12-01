#include <stdio.h>

int main() {
    int x = 2;
    int y = 1;

    int max = (x > y) ? x : y;

    printf("The largest number is %d\n", max);
    return 0;
}