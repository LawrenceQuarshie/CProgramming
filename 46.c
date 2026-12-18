#include <stdio.h>

int main() {
    int k = 0;

    while (k < 11) {
        if (k == 5) {
            k++;
            continue;
        }
        printf("%d\n", k);
        k++;
    }
    
    return 0;
}