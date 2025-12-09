/**
 * Function to calculate factorial.
 *
 * gcc -o task2 task2.c
 * ./task2
 
 * Name: Christian Okyere
 * Date: 10/23/2024
 */

#include <stdio.h>
#include <stdlib.h> // Include stdlib.h for atoi function

// Function to calculate factorial
int factorial(const int n) {
    if (n <= 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main(int argc, char *argv[]) {
    int (*calc)(const int); // Function pointer declaration

    // Assigning factorial function to the function pointer
    calc = &factorial;

    // Using function pointer to execute the function
    int result = calc(5); // Calculating 5!
    printf("Factorial of 5 is: %d\n", result);

    // If command-line argument is provided, calculate factorial of the given number
    if (argc > 1) {
        int N = atoi(argv[1]); // Convert command-line argument to integer
        int result_N = calc(N); // Calculating N!
        printf("Factorial of %d is: %d\n", N, result_N);
    }

    return 0;
}