#include <stdio.h>

int main() {
    int mynumbers[] = {3, -1, 7, 0, 9};
    int length = sizeof(mynumbers) / sizeof(mynumbers[0]);
    int i;

    for (i = 0; i < length; i++) {
        if (mynumbers[i] < 0) {
            continue; // skip negative numbers
        }
        if (mynumbers[i] == 0) {
            break; // skip loop when zero is found
        }
        printf("%d\n", mynumbers[i]);
    }
    return 0;
}