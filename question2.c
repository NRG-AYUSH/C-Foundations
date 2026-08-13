#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    float sum = 0.0;
    float arr[10];
    float mew;
    float sumofall = 0.0;

    // 1. Input Loop
    for (int i = 0; i < 10; i++) { // Added i = 0
        printf("Enter number %d: ", i + 1);
        scanf("%f", &arr[i]); // Correct float input
        sumofall = sumofall + arr[i];
    }

    // 2. Calculate Mean
    mew = sumofall / 10.0;

    // 3. Doing the Summation
    for (int j = 0; j < 10; j++) {
        // Replaced ^ 2 with pow() or multiplication
        sum = sum + pow(arr[j] - mew, 2); 
    }

    // 4. Calculate Standard Deviation
    float sqrti;
    sqrti = sqrt(sum / (10.0 - 1.0)); // Avoided integer division (1/9 = 0)

    printf("\nThe Standard Deviation is: %f\n", sqrti);

    return 0;
}