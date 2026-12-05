#include <stdio.h>

int main() {
    int mynum = 10;

    if (mynum > 0) {
        printf("The value is a positive number.\n");
    } else if (mynum < 0) {
        printf("The value is a negative number.\n");
    } else {
        printf("The value is 0.\n");
    }
    return 0;
}