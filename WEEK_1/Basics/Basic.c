//basic syntax--------------------------------
#include<stdio.h>
void main(){
    printf("Hello World");
}

//Data types---------------------------------------
void main(){
    int p = 12; // %d
    float s = 2.2; // %f
    double s2 = 2.22222; // %lf
    char c = 'A';  // %c
    long int l = 20000000000; // %ld
    int arr[5];
}

void main(){
    const p = 20;
    if(p>10){
        printf("%d",p);
    }else if(p<10){
        printf("%d",p+10);
    }else{
        printf("%d",p-10);
    }
}

//while loop--------------------------------------------
void main(){
    int i = 0;

while (i < 5) {
  printf("%d\n", i);
  i++;
}
}

 //for loop---------------------------------------
void main(){
    int i;

for (i = 0; i < 5; i++) {
  printf("%d\n", i);
}
}

//break - continue--------------------------------
int i;

for (i = 0; i < 6; i++) {
  if (i == 2) {
    continue;
  }
  if (i == 4) {
    break;
  }
  printf("%d\n", i);
}

//array-----------------------------------------
 int myNumbers[] = {25, 50, 75, 100};
printf("%d", myNumbers[0]);

// Declare an array of four integers:
 int myNumbers[4];

// Add elements
myNumbers[0] = 25;
myNumbers[1] = 50;
myNumbers[2] = 75;
myNumbers[3] = 100;

//array size 
int length = sizeof(myNumbers) / sizeof(myNumbers[0]);

//multidimentional array 
int matrix[2][3] = { {1, 4, 2}, {3, 6, 8} };


//string---------------------------------
char greetings[] = "Hello World!";
char greetings[] = {'H', 'e', 'l', 'l', 'o', ' ', 'W', 'o', 'r', 'l', 'd', '!', '\0'};


//user input----------------------------------
scanf("%d %c", &myNum, &myChar);

fgets(name, sizeof(name), stdin); //for string

