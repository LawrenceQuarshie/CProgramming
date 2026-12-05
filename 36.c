#include <stdio.h>

int main() {
    int freq = 60;
    bool is120volt = true;

    if (freq >= 60) {
        printf("USA, Canada\n");

        if (is120volt) {
            printf("USA, Single phase system.\n");
        } else {
            printf("USA, 3 phase system\n");
        }
    } else {
        printf("Other parts of the world\n");
    }
    return 0;
}