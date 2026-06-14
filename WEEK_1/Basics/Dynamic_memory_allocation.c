//Documentation : https://www.geeksforgeeks.org/c/dynamic-memory-allocation-in-c-using-malloc-calloc-free-and-realloc/
/*
=========================================================
            DYNAMIC MEMORY ALLOCATION (DMA) IN C
=========================================================

WHY DMA?
--------
Used when memory requirements are not known at compile time.
Memory is allocated from the HEAP during runtime.

HEADER FILE:
------------
#include <stdlib.h>

---------------------------------------------------------
1. malloc()  --> Allocate memory
---------------------------------------------------------

Syntax:
datatype *ptr = (datatype *)malloc(n * sizeof(datatype));

Example:
int *arr = (int *)malloc(5 * sizeof(int));

- Allocates memory for 5 integers.
- Memory contains garbage values.
- Returns NULL if allocation fails.

---------------------------------------------------------
2. calloc() --> Allocate and initialize memory
---------------------------------------------------------

Syntax:
datatype *ptr = (datatype *)calloc(n, sizeof(datatype));

Example:
int *arr = (int *)calloc(5, sizeof(int));

- Allocates memory for 5 integers.
- Initializes all bytes to 0.
- Returns NULL if allocation fails.

---------------------------------------------------------
3. realloc() --> Resize allocated memory
---------------------------------------------------------

Syntax:
ptr = (datatype *)realloc(ptr, new_size);

Example:
arr = (int *)realloc(arr, 10 * sizeof(int));

- Increases or decreases memory size.
- Preserves old data.
- May move memory to a new location.

Safe Usage:
int *temp = realloc(arr, new_size);

if(temp != NULL)
    arr = temp;

---------------------------------------------------------
4. free() --> Release memory
---------------------------------------------------------

Syntax:
free(ptr);
ptr = NULL;

- Returns memory to the heap.
- Prevents memory leaks.

=========================================================
                COMPLETE DMA EXAMPLE
=========================================================
*/

#include <stdio.h>
#include <stdlib.h>

int main() {

    /* ================= malloc() ================= */

    int *arr1 = (int *)malloc(5 * sizeof(int));

    for(int i = 0; i < 5; i++) {
        arr1[i] = (i + 1) * 10;
        printf("%d ", arr1[i]);
    }

    printf("\n\n");


    /* ================= calloc() ================= */

    int *arr2 = (int *)calloc(5, sizeof(int));

    for(int i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);
    }

    printf("\n\n");


    /* ================= realloc() ================= */

    int *temp = (int *)realloc(arr1, 10 * sizeof(int));

    arr1 = temp;

    for(int i = 5; i < 10; i++) {
        arr1[i] = (i + 1) * 10;
    }

    printf("After realloc (size increased to 10):\n");

    for(int i = 0; i < 10; i++) {
        printf("%d ", arr1[i]);
    }

    printf("\n\n");


    /* ================= free() ================= */

    free(arr1);
    arr1 = NULL;
    

    free(arr2);
    arr2 = NULL;

    printf("Memory successfully freed.\n");

    return 0;
}