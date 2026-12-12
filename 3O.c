#include <stdio.h>

int main() {
    int secret = 0;

    while (secret <= 10) {
        if (secret < 10) {
            printf("%d is not the secret number\n", secret);
        } else {
            printf("%d is the secret number!\n", secret);
        }
        secret += 1;
    }
    
    return 0;
}