#include <stdio.h>

int main() {
    int mynum = 5;

    if (mynum % 2 == 0) {
        printf("%d is even.\n", mynum);
    } else {
        printf("%d is odd.\n", mynum);
    }
    return 0;
}