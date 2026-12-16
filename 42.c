#include <stdio.h>

int main() {
    int k;

    for (k = 1; k < 6; k++) {
        if (k == 3 || k == 4) {
            continue;
        }
        if (k == 6) {
            break;
        }
        printf("%d\n", k);
    }
    return 0;
}