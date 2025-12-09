/**
 * The program contains the implementation of linkedlist in c.
 *
 * linkedlist.c
 
 * Name: Christian Okyere
 * Date: 10/26/2024
 */

#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

LinkedList *ll_create(){
    LinkedList *list = (LinkedList *)malloc(sizeof(LinkedList));

    if (list == NULL){
        printf("Error: Memory Allocation\n");
        return NULL;
    }

    list -> head = NULL;
    list -> size = 0;
    return list;
}

void ll_push(LinkedList *l, void *data) {

    //creating new node 
    Node* newnode = (Node*)malloc(sizeof(Node));

    //putting the data into the node 
    newnode->data  = data;
    newnode->next = NULL;

    if (l -> head == NULL) {
        l -> head = newnode;
    }
    else{
        Node *n = l -> head;
        while(n -> next != NULL) {
			n = n -> next;
        }
        n -> next = newnode;
    }
    //increase the size of the llist
    l -> size++;
}


void *ll_pop(LinkedList *l){
    if (l->size == 0){
        return NULL;
    }

    Node *old_head = l->head;
    void *data = old_head->data;
    l->head = old_head->next;
    l -> size--;
    free(old_head);
    return data;
}

void ll_append(LinkedList *l, void *data) {
    Node *new_node = (Node *)malloc(sizeof(Node));

    if (new_node == NULL) {
        printf("Error: Memory Allocation\n");
        return;
    }

    new_node->data = data;
    new_node->next = NULL;

    // Check if the list is empty (head is NULL)
    if (l->head == NULL) {
        l->head = new_node;
        return;
    }

    // Traverse to the last node
    Node *current = l->head;
    while (current->next != NULL) {
        current = current->next;
    }

    // Link the last node to the new node
    current->next = new_node;
}

void *ll_remove(LinkedList *l, void *target, int (*compfunc)(void *, void *)) {

    if (l->head == NULL) {
        return NULL;
    }

    // Temporary pointer to traverse the list and a pointer for the previous node
    Node *current = l->head;
    Node *previous = NULL;

    // Traverse the list looking for the target node
    while (current != NULL) {
        // Use the comparison function to check if data matches the target
        if (compfunc(current->data, target) == 0) {
            // Match found - remove the node

            // If current node is the head
            if (previous == NULL) {
                l->head = current->next;
            } else {
                // Bypass the current node
                previous->next = current->next;
            }

            // Store data to return
            void *data = current->data;

            // Free the removed node
            free(current);

            // Return the data pointer of the removed node
            return data;
        }

        // Move to the next node, updating previous and current
        previous = current;
        current = current->next;
    }

    // If target not found, return NULL
    return NULL;
}


void *ll_find(LinkedList *l, void *target, int (*compfunc)(void *, void *)) {
    // Start from the head of the list
    Node *current = l->head;

    // Traverse the list to find the target node
    while (current != NULL) {
        // Use the comparison function to check if data matches the target
        if (compfunc(current->data, target) == 0) {
            // Match found, return the data pointer
            return current->data;
        }

        // Move to the next node
        current = current->next;
    }

    // If target is not found, return NULL
    return NULL;
}

int ll_size(LinkedList *l) {
    int count = 0;             // Initialize a counter to 0
    Node *current = l->head;    // Start from the head of the list

    // Traverse the list and count each node
    while (current != NULL) {
        count++;
        current = current->next;
    }

    return count;   // Return the total count, which is the size of the list
}


void ll_clear(LinkedList *l, void (*freefunc)(void *)) {
    Node *current = l->head;    // Start from the head of the list
    Node *next_node;            // Temporary pointer to store the next node

    // Traverse the list, freeing each node
    while (current != NULL) {
        next_node = current->next;  // Store the next node

        // Free the data using the provided function
        if (freefunc != NULL) {
            freefunc(current->data);
        }

        // Free the current node
        free(current);

        // Move to the next node
        current = next_node;
    }

    // After clearing, set the head to NULL
    l->head = NULL;
}

void ll_map(LinkedList *l, void (*mapfunc)(void *)) {
    Node *current = l->head;  // Start from the head of the list

    // Traverse the list
    while (current != NULL) {
        // Apply the function to the data at the current node
        mapfunc(current->data);

        // Move to the next node
        current = current->next;
    }
}

// ------------------------Extension------------------------

// Function to delete a node at a specified position in the linked list
void ll_delete(LinkedList *l, int position) {
    // Check if the position is invalid (out of bounds)
    if (position < 0 || position >= l->size) {
        return; // Return without deleting if position is invalid
    }

    Node *current = l->head; // Pointer to traverse the list
    Node *prev = NULL; // Pointer to keep track of the previous node

    // Traverse to the node at the specified position
    for (int i = 0; i < position; i++) {
        prev = current; 
        current = current->next; 
    }

    // Adjust the pointers to remove the node from the list
    if (prev == NULL) {
        l->head = current->next; // If the node to delete is the head node
    } else {
        prev->next = current->next; // If the node to delete is not the head node
    }

    void *data = current->data; // Store the data of the node to be deleted
    free(current); // Free the memory allocated for the node
    l->size--; // Decrease the size of the list
}