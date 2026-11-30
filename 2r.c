#include <stdio.h>

int main() {
    int chapter = 2;
    bool ischapter1 = chapter < 1;
    bool ischapter2 = chapter < 3;

    if (ischapter1) {
        printf("Chapter 1\n");
    } else if (ischapter2) {
        printf("Chapter 2\n");
    } else {
        printf("Chapter 3\n");
    }
    return 0;
}