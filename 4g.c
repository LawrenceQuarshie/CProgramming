#include <stdio.h>

int main() {
    int offers[] = {15, 21, 16, 23, 15, 12};
    int length = sizeof(offers) / sizeof(offers[0]);
    int i;

    for(i = 0; i < length; i++) {
        printf("%d\n", offers[i]);
    }
    return 0;
}