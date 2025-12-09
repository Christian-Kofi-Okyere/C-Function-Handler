#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

// Function to print an integer
void printInt(void *i) {
    int *a = (int *)i;
    printf("value: %d\n", *a);
}

// Test function for ll_delete method
int main() {
    LinkedList *l;
    int *a;
    int i;

    // Create a list
    l = ll_create();

    // Push data onto the list
    for (i = 0; i < 10; i++) {
        a = malloc(sizeof(int));
        *a = i;
        ll_push(l, a);
    }

    // Print the list before deletion
    printf("Before deletion:\n");
    ll_map(l, printInt);

    // Delete node at position 2 (index starts from 0)
    ll_delete(l, 2);

    // Print the list after deletion
    printf("\nAfter deletion:\n");
    ll_map(l, printInt);

    return (0);
}