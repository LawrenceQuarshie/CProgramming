#include <stdio.h>

int main() {
    int humidity[] = {55, 62, 68, 80, 56, 62, 65};
    int length = sizeof(humidity) / sizeof(humidity[0]);
    int i;

    int highest = humidity[0];

    for (i = 0; i < length; i++) {
        if (highest < humidity[i]) {
            highest = humidity[i];
        }
    }

    printf("The maximum humidity value is: %d\n", highest);

    return 0;
}