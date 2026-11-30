#include <stdio.h>

int main() {
    int time = 16;

    bool ismorning = time < 12;
    bool isday = time < 18;

    if (ismorning) {
        printf("Good morning.\n");
    } else if (isday) {
        printf("Good day.\n");
    } else {
        printf("Good evening.\n");
    }
    return 0;
}