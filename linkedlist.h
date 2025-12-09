/**
 * The program contains methods for the implementation of linkedlist in c.
 *
 * linkedlist.h
 
 * Name: Christian Okyere
 * Date: 10/25/2024
 */

typedef struct Node
{
    void *data; // Pointer to hold data of any type
    struct Node *next;
    
} Node;

typedef struct LinkedList
{
    struct Node *head; // Pointer to the first node in the list
    int size;
} LinkedList;


LinkedList *ll_create(); // creates a new LinkedList struct, initializes it, and returns it.
void ll_push(LinkedList *l, void *data); // adds a node to the front of the list, storing the given data in the node.
void *ll_pop(LinkedList *l); // removes the node at the front of the list and returns the associated data.
void ll_append(LinkedList *l, void *data); // adds a node to the end of the list, storing the given data in the node.
void *ll_remove(LinkedList *l, void *target, int (*compfunc)(void *, void *)); // removes the first node in the list whose data matches target given the comparison function. The function returns the pointer to the data.
void *ll_find(LinkedList *l, void *target, int (*compfunc)(void *, void *)); //finds the first node in the list whose data matches target given the comparison function
int ll_size(LinkedList *l); // returns the size of the list.
void ll_clear(LinkedList *l, void (*freefunc)(void *)); // removes all of the nodes from the list, freeing the associated data using the given function.
void ll_map(LinkedList *l, void (*mapfunc)(void *)); // traverses the list and applies the given function to the data at each node.
void ll_delete(LinkedList *l, int position);