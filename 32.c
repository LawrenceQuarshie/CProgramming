#include <stdio.h>

int main() {
    int time = 2; // sample time in us

    if (time > 0) {
        printf("The value makes sense as a sample time\n");
    } else if (time < 0) {
        printf("The value cannot be negative for a sample time\n");
    } else {
        printf("There is no sampling\n");
    }
    return 0;
}