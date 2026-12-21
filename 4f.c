#include <stdio.h>

int main() {
    int sources[] = {2, 3, 3, 3, 2}; // different power sources
    int i;

    for(i = 0; i < 5; i++) {
        printf("%d\n", sources[i]);
    }
    return 0;
}