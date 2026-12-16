#include <stdio.h>

int main() {
    int k;

    for (k = 0; k <= 11; k++) {
        if (k == 5) {
            break;
        }
        printf("%d\n", k);
    }
    return 0;
}