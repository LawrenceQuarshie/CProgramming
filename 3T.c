#include <stdio.h>

int main() {
    int a, b;
    for (a = 1; a <= 2; a++) {
        printf("Memory: %d\n", a);
        
        for (b = 1; b <= 4; b++) {
            printf(" Storage: %d\n", b);
        }
    }
    return 0;
}