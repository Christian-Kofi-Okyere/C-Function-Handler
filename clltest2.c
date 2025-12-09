/**
 * The program contains test for the implementation of linkedlist for other data types in c.
 *
 * clltest2.c
 
 * Christian Okyere
 * 10/27/2024
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h> // For string functions

#include "linkedlist.h"

// Function to print an integer
void printInt(void *i) {
    int *a = (int *)i;
    printf("value: %d\n", *a);
}

// Function to print a string
void printString(void *str) {
    printf("value: %s\n", (char *)str);
}

// Function to compare two strings
int compString(void *str1, void *str2) {
    return strcmp((char *)str1, (char *)str2) == 0;
}

int main(int argc, char *argv[]) {
    LinkedList *intList, *strList;
    int *a;
    char *s;

    // Create a linked list for integers
    intList = ll_create();

    // Push integers onto the integer list
    for (int i = 0; i < 20; i += 2) {
        a = malloc(sizeof(int));
        *a = i;
        ll_push(intList, a);
    }

    // Create a linked list for strings
    strList = ll_create();

    // Push strings onto the string list
    ll_push(strList, strdup("apple"));
    ll_push(strList, strdup("banana"));
    ll_push(strList, strdup("cherry"));

    // Print integers
    printf("Integers in the list:\n");
    ll_map(intList, printInt);

    // Print strings
    printf("\nStrings in the list:\n");
    ll_map(strList, printString);

    // Find and print specific string
    s = "banana";
    char *foundStr = ll_find(strList, s, compString);
    if (foundStr != NULL)
        printf("\nFound: %s\n", foundStr);
    else
        printf("\n%s not found\n", s);

    // Free memory
    ll_clear(intList, free);
    ll_clear(strList, free);

    return 0;
}