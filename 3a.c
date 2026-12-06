#include <stdio.h>

int main() {
    int volt = 2;

    if (volt < 0) {
        printf("Negative voltage: probes probably connected improperly\n");
    } else if (volt > 0) {
        printf("Positive voltage: probes connected properly\n");
    } else {
        printf("No voltage sensed\n");
    }
    return 0;
}