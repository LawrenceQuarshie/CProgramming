#include <stdio.h>

int main() {
    // An array storing different ages
    int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};

    int i;

    // Get the length of the array
    int length = sizeof(ages) / sizeof(ages[0]);

    // Create a 'lowest age' variable and assign the first array element to it
    int lowestage = ages[0];

    // Loop through the elements of the ages array to find the lowest age
    for(i = 0; i < length; i++) {

        // Check if the current age is smaller than the current 'lowest age'
        if (lowestage > ages[i]) {

            // If the smaller age is found, update 'lowest age' with that element
            lowestage = ages[i];
        }
    }

    // Output the value of the lowest age
    printf("The lowest age in the array is: %d\n", lowestage);

    return 0;
}