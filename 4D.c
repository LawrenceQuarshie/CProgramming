#include <stdio.h>

int main() {
    int ch1volt[] = {4, -4, -4, 6, -4, 6};
    int length = sizeof(ch1volt) / sizeof(ch1volt[0]);

    printf("%d\n", length);
    return 0;
}