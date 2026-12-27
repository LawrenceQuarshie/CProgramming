#include <stdio.h>

int main() {
    char name[] = "Samsung Galaxy Z Fold5";
    name[21] = '6';

    printf("%s\n", name);
    return 0;
}