/**
 * Given an array of random integers, sort it in such a way that the even 
 * numbers appear first and the odd numbers appear later. The even numbers 
 * should be sorted in descending order and the odd numbers should be sorted 
 * in ascending order.
 *
 * gcc -o task1 task1.c
 * ./task1
 * 
 * Name: Christian Okyere
 * Date: 10/23/2024
 */

#include <stdio.h>
#include <stdlib.h>

/* the comparator funciton used in qsort */
int comparator(const void *p, const void *q) {
    int x = *(const int *)p;
    int y = *(const int *)q;

    // 1. Prioritize even numbers over odd numbers:
    if (x % 2 == 0 && y % 2 != 0) {
        // x is even, y is odd -> x comes before y
        return -1;
    } else if (x % 2 != 0 && y % 2 == 0) {
        // x is odd, y is even -> y comes before x
        return 1;
    }

    // 2. Handle even-even and odd-odd cases:
    if (x % 2 == 0) {
        // Both even, sort in descending order
        return y - x;  // Reverse comparison for descending order
    } else {
        // Both odd, sort in ascending order
        return x - y;
    }
}

int main (int argc, char **argv) {
	int ary[] = {10, 11, 1, 8, 9, 0, 13, 4, 2, 7, 6, 3, 5, 12};
	
	int size = sizeof(ary) / sizeof(int);
	
	qsort((void *) ary, size, sizeof(int), comparator);
	
	printf("The sorted array is: ");
	for (int i = 0; i < size; i++) {
		printf("%d ", ary[i]);
	}
	printf("\n");
	
	return 0;
}