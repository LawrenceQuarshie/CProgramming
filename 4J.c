#include <stdio.h>

int main() {
    int temperature[] = {9, -2, 7, -8, 5, 0};
    int length = sizeof(temperature) / sizeof(temperature[0]);
    int i;

    for (i = 0; i < length; i++) {
        if (temperature[i] < 0) {
            continue;
        }
        if (temperature[i] == 0) {
            break;
        }
        printf("%d\n", temperature[i]);
    }
    return 0;
}