#include <stdio.h>

int main() {
    int prices[] = {7, 4, 9, 3, 5, 1, 6};
    float sum, avg;
    int length = sizeof(prices) / sizeof(prices[0]);
    int i;

    for(i = 0; i < length; i++) {
        sum += prices[i];
    }
    
    avg = sum / length;

    printf("The average price is: %.2f\n", avg); // 7 4 9 3 5 1 6
    return 0;
}