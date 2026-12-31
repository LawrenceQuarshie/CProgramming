#include <stdio.h>
#include <string.h>

int main() {
    char carname[] = "Volvo";
    int length = strlen(carname);
    int i;

    for (i = 0; i < length; i++) {
        printf("%c\n", carname[i]);
    }
    return 0;
}