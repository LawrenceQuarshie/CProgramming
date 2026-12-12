#include <stdio.h>

int main() {
    // A variable with some specific numbers
    int numbers = 12345;

    // A variable to store the reversed number
    int revnumbers = 0;

    // Reverse and reorder the numbers
    while (numbers) {
        // Get the last number of 'numbers' and add it to 'revnumber'
        revnumbers = revnumbers * 10 + numbers % 10;

        // Remove the last number of 'numbers'
        numbers /= 10;
    }

    // output the reversed numbers
    printf("%d\n", revnumbers);

    return 0;
}