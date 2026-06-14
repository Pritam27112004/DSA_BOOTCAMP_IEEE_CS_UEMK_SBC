/*
=========================================================
                STRUCTURES AND UNIONS IN C
=========================================================

WHY STRUCTURES?
---------------
A structure allows us to group different types of data
under a single name.

Example:
Student -> Roll, Name, CGPA

Without Structure:
int roll;
char name[50];
float cgpa;

With Structure:
struct Student {
    int roll;
    char name[50];
    float cgpa;
};

Each member gets its own memory.

---------------------------------------------------------
STRUCTURE DECLARATION
---------------------------------------------------------

struct Student {
    int roll;
    char name[50];
    float cgpa;
};

Creating Variables:

struct Student s1;
struct Student s2;

Access Members:

s1.roll = 101;
strcpy(s1.name, "Pritam");
s1.cgpa = 9.74;

---------------------------------------------------------
WHY UNIONS?
---------------------------------------------------------

A union stores different data types in the SAME memory
location.

Useful when only one member is needed at a time.

Example:
union Data {
    int i;
    float f;
    char ch;
};

All members share the same memory.

---------------------------------------------------------
UNION DECLARATION
---------------------------------------------------------

union Data {
    int i;
    float f;
    char ch;
};

Creating Variables:

union Data d1;

Access Members:

d1.i = 10;
d1.f = 3.14;  // overwrites i
d1.ch = 'A';  // overwrites f

---------------------------------------------------------
STRUCTURE VS UNION
---------------------------------------------------------

STRUCTURE:
----------
Each member has separate memory.

+------+------+
| roll | cgpa |
+------+------+

Size ≈ sum of all member sizes (+ padding)

UNION:
------
All members share memory.

+------------+
| i/f/ch     |
+------------+

Size = size of largest member

---------------------------------------------------------
WHEN TO USE?
---------------------------------------------------------

STRUCTURE:
- Student Records
- Employee Records
- Library Management
- Database Records

UNION:
- Memory Optimization
- Embedded Systems
- Hardware Registers
- Protocol/Data Packets

=========================================================
            COMPLETE STRUCTURE & UNION PROGRAM
=========================================================
*/

#include <stdio.h>
#include <string.h>

/* Structure Definition */
struct Student {
    int roll;
    char name[50];
    float cgpa;
};

/* Union Definition */
union Data {
    int i;
    float f;
    char ch;
};

int main() {

    /* ================= STRUCTURE ================= */

    struct Student s1;
    struct Student s2;

    s1.roll = 101;
    strcpy(s1.name, "Pritam Paul");
    s1.cgpa = 9.74;

    printf("===== STRUCTURE =====\n");

    printf("Roll  : %d\n", s1.roll);
    printf("Name  : %s\n", s1.name);
    printf("CGPA  : %.2f\n", s1.cgpa);

    printf("Size of Structure = %lu bytes\n",
           sizeof(struct Student));

    printf("\n");


    /* ================= UNION ================= */

    union Data d1;

    printf("===== UNION =====\n");

    d1.i = 100;
    printf("Integer = %d\n", d1.i);

    d1.f = 3.14f;
    printf("Float   = %.2f\n", d1.f);

    d1.ch = 'A';
    printf("Char    = %c\n", d1.ch);
    printf("Integer = %d\n", d1.i);

    /*
       Notice:
       Each new assignment overwrites
       the previous value because all
       members share the same memory.
    */

    printf("Size of Union = %lu bytes\n",
           sizeof(union Data));

    printf("\n");


    /* ================= ARRAY OF STRUCTURES ================= */

    struct Student students[2];

    students[0].roll = 1;
    strcpy(students[0].name, "Rahul");
    students[0].cgpa = 8.5;

    students[1].roll = 2;
    strcpy(students[1].name, "Ananya");
    students[1].cgpa = 9.1;

    printf("===== ARRAY OF STRUCTURES =====\n");

    for(int i = 0; i < 2; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll : %d\n", students[i].roll);
        printf("Name : %s\n", students[i].name);
        printf("CGPA : %.2f\n", students[i].cgpa);
    }

    printf("\n");


    /* ================= POINTER TO STRUCTURE ================= */

    struct Student *ptr = &s1;

    printf("===== POINTER TO STRUCTURE =====\n");

    printf("Roll : %d\n", ptr->roll);
    printf("Name : %s\n", ptr->name);
    printf("CGPA : %.2f\n", ptr->cgpa);

    return 0;
}