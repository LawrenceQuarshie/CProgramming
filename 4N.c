#include <stdio.h>

int main() {
    int mymatrix[2][3][4] = {{{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}}, {{13, 14, 15, 16}, {17, 18, 19, 20}, {21, 22, 23, 24}}};

    int i, j, k;

    for (i = 0; i < 2; i++) {
        printf("Block %d\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 4; k++) {
                printf("%d ", mymatrix[i][j][k]);
            }
            printf("\n");
        }
        if (i == 0) {
            printf("\n");
        }
    }
    return 0;
}