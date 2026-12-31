#include <stdio.h>
#include <string.h>

int main() {
    char name[] = "Infinix";
    int length = strlen(name);
    int i;

    for (i = 0; i < length; i++) {
        printf("%c\n", name[i]);
    }
    return 0;
}