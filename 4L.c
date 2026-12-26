#include <stdio.h>

int main() {
    int myarray[3][3] = {{0, 1, 2}, {3, 4, 5}, {6, 7, 8}};

    printf("%d\n", myarray[0][0]); // will give you 0

    myarray[0][0] = 9;

    printf("%d\n", myarray[0][0]); // will give you 9
    return 0;
}