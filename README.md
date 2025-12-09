# CS333 - Project 4 - README
### Christian Okyere
### 10/23/2024

***Google Sites Report: https://sites.google.com/colby.edu/christiancs333/home ***

## Directory Layout:
```
Project4_cokyer26/

<!-- Checkin - 1 -->
├── task1.c
├── task2.c
├── task1.cs
├── task1c.png
├── task2c.png
├── task1cs.png

<!-- Checkin - 2 -->
├── clltest.c
├── clltest2.c
├── cslinkedlist.cs
├── cslltest.cs
├── linkedlist.c
├── linkedlist.h
├── task2cs1.png
├── task2cs2.png
├── task2cs3.png
├── task3c1.png
├── task3c2.png

<!-- Final Checkin - Added Files -->
├── counter.c
├── counter.cs
├── counter.h
├── efficientQsort.c
├── extension1.png
├── extension2.png
├── extension3.png
├── extension4.png
├── extension5.png
├── haiku.cs
├── mergeSort.c
├── task4c.png
├── task4cs.png
├── testdelete.c
├── wctest.txt

```

## OS and C compiler
OS: macOS Sequoia version 15.0.1
C compiler: Apple clang version 16.0.0 (clang-1600.0.26.3)


<!-- include how to compile your program, how to run your program, the program output (a screenshot).  -->

## Part I : C Syntax

### Task 1
**Compile:** gcc -o task1 task1.c
**Run:** ./task1
**Output:** ![task1c.png](task1c.png)


### Task 2
**Compile:** gcc -o task2 task2.c
**Run:** ./task2
**Output:** ![task2c1.png](task2c1.png)

This exercise demonstrates that in C, functions are first-class citizens in terms of addressing. You can store function addresses in pointers, pass them around, and invoke them indirectly. This flexibility allows for modular, reusable code and provides a foundation for more dynamic programming techniques, albeit with type safety constraints that ensure only compatible function types are used.

### Task 3
**Compile:** gcc -o clltest clltest.c linkedList.c
**Run:** ./clltest
**Output1:** ![task3c1.png](task3c1.png) <!-- original output -->
**Output2:** ![task3c2.png](task3c2.png) <!-- second data type output --> 

### Task 4
**Compile:** gcc -o counter counter.c
**Run:** ./counter wctext.txt
**Output:** ![task4c.png](task4c.png)


## Part II - Syntax of C#


### Task 1
**Compile:** csc task1.cs
**Run:** mono task1.exe
**Output:** ![task1cs.png](task1cs.png)


### Task 2
**Compile:** csc task1.cs
**Run:** mono task1.exe
**Output:** ![task1cs.png](task1cs.png)

**Explanation for demonstration with respect to types and functions in C**
This exercise demonstrates that in C, functions are first-class citizens in terms of addressing. You can store function addresses in pointers, pass them around, and invoke them indirectly. This flexibility allows for modular, reusable code and provides a foundation for more dynamic programming techniques, albeit with type safety constraints that ensure only compatible function types are used.

**Explanation for factorials**
The output in suggests an issue with integer overflow in calculating factorials. The factorial function grows extremely fast, and when the numbers become too large to fit in an int or even a long, the values wrap around, resulting in incorrect calculations.
In C, the int data type (typically 32 bits on most systems) can only hold values up to approximately 2,147,483,647. Factorials for numbers greater than 12 exceed this limit, so starting with 13!, the result overflows, producing incorrect results.


### Task 3
**Task** Google Site Page for polymorphism
**Explanation**
Answer to freefunc question:

The 'freefunc' parameter in the 'll_clear' function is necessary because it allows the caller to 
specify how the data associated with each node should be freed. If this function were not
provided, there would be no way to release the memory allocated for the data, leading to memory leaks.

An example scenario:
Suppose we have a linked list containing nodes with dynamically allocated strings as data. If the
'freefunc' parameter is not correctly supplied by the caller or not used by 'll_clear', the memory
allocated for these strings will not be freed when the nodes are removed. This results in a
memory leak, where the memory used by the strings remains allocated even though the nodes
containing them have been removed from the list.

By providing a 'freefunc' function that properly deallocates the memory for the data associated
with each node, we ensure that the linked list can be cleared without leaking memory.


### Task 4
**Compile:** csc counter.cs
**Run:** mono counter.exe csllltest.cs
**Output:** ![task4cs.png](task4cs.png)


### Task 5
**Task** Google Site Page with sample codes


## Extensions

### Extension 1
**Description** Compilable and runnable Haiku (Suggested Extension #3)
**Compile:** csc haiku.cs
**Run:** mono haiku.exe
**Output:** ![extension1.png](extension1.png)

### Extension 2
**Description** Implementation of MergeSort (Suggested Extension #5)
**Compile:** gcc -o mergeSort mergeSort.c
**Run:** ./mergeSort
**Output:** ![extension2.png](extension2.png)

### Extension 3
**Description** Implementation of QSort to sheck efficiency (Suggested Extension #4)
**Compile:** gcc -o efficientQsort efficientQsort.c
**Run:** ./efficientQsort 10
**Output:** ![extension3.png](extension3.png)

### Extension 4
**Description** Implementation of delete function in C to remove a specific node (Suggested Extension #7)
**Compile:** gcc -o testdelete testdelete.c linkedlist.c
**Run:** ./testdelete
**Output:** ![extension4.png](extension4.png)

### Extension 5
**Description** Robust Word Counter to handle invalid files and command-line (Suggested Extension #9)
**Compile:** gcc -o counter counter.c
**Run:** ./counter
**Output:** ![extension5.png](extension5.png)

 
**PS: I Worked alone on these projects**