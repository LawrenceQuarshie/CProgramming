#include <stdio.h>

int main() {
    int num = 3;
    int k;

    for (k = 1; k <= 12; k++) {
        printf("%d X %d = %d\n", num, k, num * k);
    }
    return 0;
}