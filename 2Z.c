#include <stdio.h>

int main() {
    int doorcode = 1337;

    if (doorcode == 1337) {
        printf("Correct code.\nThe door is now opened.\n");
    } else {
        printf("Wrong code.\nThe door remains closed.\n");
    }
    return 0;
}