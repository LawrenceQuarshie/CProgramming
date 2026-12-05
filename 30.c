#include <stdio.h>

int main() {
    int passcode = 1222;

    if (passcode == 1222) {
        printf("Device unlocked.\nYou can go ahead and use this device.\n");
    } else {
        printf("Device locked.\nYou should try again unlocking this device.\n");
    }
    return 0;
}