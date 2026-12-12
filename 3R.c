#include <stdio.h>

int main() {
    int k;
    int sum = 0;

    for (k = 0; k <= 10; k++) {
        sum += k;
    }
    printf("The sum of numbers from 0 to 10 is %d\n", sum);
    return 0;
}