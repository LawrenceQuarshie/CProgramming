#include <stdio.h>

int main() {
    // A variable with some specific numbers
    int numbers = 123456;

    // A variable to store the reversed number
    int revnumbers = 0;

    while (numbers) {
        // Get the last number of 'numbers' and add it to 'revnumber'
        revnumbers = revnumbers * 10 + numbers % 10;
        printf("%d\n", revnumbers);

        // Remove the last number of 'numbers'
        numbers /= 10;
        printf("%d\n", numbers);
    }
    
    return 0;
}