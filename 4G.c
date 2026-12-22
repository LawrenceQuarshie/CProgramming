#include <stdio.h>

int main() {
    // an array storing different ages
    int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
    float avg, sum = 0;

    // get the length of the array
    int length = sizeof(ages) / sizeof(ages[0]);
    int i;

    // loop through the elements of the array and accumulate the sum
    for(i = 0; i < length; i++) {
        sum += ages[i];
    }
    
    // calculate the average by dividing the sum by the length
    avg = sum / length;
    
    // print the average
    printf("The average age is: %.2f\n", avg);
    return 0;
}