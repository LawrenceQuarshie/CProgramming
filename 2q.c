#include <stdio.h>

int main() {
    int freq = 59;

    if (freq < 60) {
        printf("Under frequency (81U) condition detected.\n");
    } else if (freq == 60) {
        printf("Normal frequency condition detected.\n");
    } else {
        printf("Over frequency (81O) condition detected.\n");
    }
    return 0;
}