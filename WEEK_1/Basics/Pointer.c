//Pointer
// A pointer is a variable that stores the memory address of another variable. 
// Instead of holding a direct value, it holds the address where the value is stored in memory. 
// It is the backbone of low-level memory manipulation in C.

//A pointer is declared by specifying its data type and name, with an asterisk (*) before the name. Syntax: data_type *pointer_name;
//The data type indicates the type of variable the pointer can point to. For example, "int *ptr;" declares a pointer to an integer.
//Accessing the pointer directly will just give us the address that is stored in the pointer. To get the value at the address stored in a pointer variable, we use * operator which is call dereferencing operator in C.
//Note that we use * for two different purposes in pointers. One is to declare a pointer variable and the other is in an operator to get the value stored at address stored in pointer.

#include<stdio.h>
void main(){
    //1.memory address operator (&)

    //int var = 10;
    // printf("Address of variable var is : %d \n",&var); //Address : 6422300
    
    //2.pointer

    //int* ptr = &var;
    // printf("Address : %d \n",ptr);

    //3.Dereference Operator (*)

    //printf("value stored at Address %d is : %d \n",ptr,*ptr);
    //Note : "int *ptr" is used to declare a pointer, "*ptr" is also used as Dereference operator

    //4.Modifying Variable Through Pointer
    
    // int x = 10;
    // int* ptr2 = &x;
    // *ptr2 = 20;
    // printf("%d\n",x); //20

    // //5.Pointer Size

    // printf("Pointer size : %zu\n",sizeof(ptr)); 

    // //6.NULL pointer

    // // int *ptr3 = NULL;
    // // printf("%d\n",ptr3); //0

    // //7.pointer in array

     int arr[] = {1,2,3,4};
     printf("Address : %d\n",arr);//6422268
     printf("arr[0] : %d\n",*arr);
     printf("arr[1] : %d\n",*arr+1);

    printf("%d\n",arr); //6422268
     printf("%d\n",arr+1); //6422272 ->> array memory allocation is contiguous

    //8. pointer of pointer

    // int s = 10;
    // int* ptr4 = &s;
    // int** ptr5 = &ptr4;
    // printf("s : %d\n",**ptr5);//10
    // printf("%d\n",ptr5); //6422256

    //Documentation(for pointer) : https://www.geeksforgeeks.org/c/c-pointers/
    //Documentation for c : https://www.w3schools.com/c/
    

}