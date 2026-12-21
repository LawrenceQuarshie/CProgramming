#include <stdio.h>

int main() {
    double myvalues[] = {1.1, 2.2, 3.3};
    int length = sizeof(myvalues) / sizeof(myvalues[0]);

    printf("%d\n", length);
    return 0;
}