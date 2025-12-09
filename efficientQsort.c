/**
 * Efficient Qsort compared with less efficient one.
 *
 * gcc -o efficientQsort efficientQsort.c
 * ./efficientQsort 
 
 * Name: Christian Okyere
 * Date: 11/05/2024
 */


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARR_SIZE 1000000

// Efficient comparator function for qsort
int compare_efficient(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

// Less efficient comparator function for qsort
int compare_less_efficient(const void *a, const void *b) {
    if (*(int*)a < *(int*)b) return -1;
    if (*(int*)a > *(int*)b) return 1;
    return 0;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <number of runs>\n", argv[0]);
        return 1;
    }

    int num_runs = atoi(argv[1]);
    if (num_runs <= 0) {
        printf("Number of runs must be a positive integer\n");
        return 1;
    }

    int arr_efficient[ARR_SIZE];
    int arr_less_efficient[ARR_SIZE];
    srand(time(NULL));

    double total_time_efficient = 0.0;
    double total_time_less_efficient = 0.0;

    for (int run = 0; run < num_runs; ++run) {
        // Populate both arrays with the same random values for each run
        for (int i = 0; i < ARR_SIZE; ++i) {
            int rand_val = rand();
            arr_efficient[i] = rand_val;
            arr_less_efficient[i] = rand_val;
        }

        // Measure time before sorting using the efficient comparator
        clock_t start_efficient = clock();

        // Sort the array using qsort with efficient comparator
        qsort(arr_efficient, ARR_SIZE, sizeof(int), compare_efficient);

        // Measure time after sorting using the efficient comparator
        clock_t end_efficient = clock();

        // Measure time before sorting using the less efficient comparator
        clock_t start_less_efficient = clock();

        // Sort the array using qsort with less efficient comparator
        qsort(arr_less_efficient, ARR_SIZE, sizeof(int), compare_less_efficient);

        // Measure time after sorting using the less efficient comparator
        clock_t end_less_efficient = clock();

        // Calculate the elapsed time for each sorting method and add to total
        total_time_efficient += ((double) (end_efficient - start_efficient)) / CLOCKS_PER_SEC;
        total_time_less_efficient += ((double) (end_less_efficient - start_less_efficient)) / CLOCKS_PER_SEC;
    }

    // Calculate the average elapsed time for both sorting methods
    double avg_time_efficient = total_time_efficient / num_runs;
    double avg_time_less_efficient = total_time_less_efficient / num_runs;

    printf("Average elapsed time for sorting with efficient comparator: %f seconds\n", avg_time_efficient);
    printf("Average elapsed time for sorting with less efficient comparator: %f seconds\n", avg_time_less_efficient);

    return 0;
}
