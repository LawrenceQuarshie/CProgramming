#include <stdio.h>

int main() {
    int lists[] = {19, 25, 16, 20, 13, 12};
    int length = sizeof(lists) / sizeof(lists[0]);
    int i;

    int lowest = lists[0];

    for (i = 0; i < length; i++) {
        if (lowest > lists[i]) {
            lowest = lists[i];
        }
    }

    printf("The lowest number of listings is: %d\n", lowest);
    
    return 0;
}