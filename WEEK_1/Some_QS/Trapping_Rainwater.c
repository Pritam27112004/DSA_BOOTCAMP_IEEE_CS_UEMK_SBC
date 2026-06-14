// Given an array arr[] of size n consisting of non-negative integers, where each element represents the height of a bar in an elevation map and the width of each bar is 1, determine the total amount of water that can be trapped between the bars after it rains.
// Input: arr[] = [3, 0, 1, 0, 4, 0, 2]
// Output: 10

#include<stdio.h>
void main(){
    int s;
    printf("Enter the size of the array: ");
    scanf("%d",&s);
    int arr[s];
    printf("\nEnter the elements of the array: ");
    for(int i = 0;i<s;i++){
        scanf("%d",&arr[i]);
    }
    int left_max[s];
    int right_max[s];
    left_max[0] = arr[0];
    for(int i = 1;i<s;i++){
        left_max[i] = (arr[i]>left_max[i-1])?arr[i]:left_max[i-1];
    }
    right_max[s-1] = arr[s-1];
    for(int i = s-2;i>=0;i--){
        right_max[i] = (arr[i]>right_max[i+1])?arr[i]:right_max[i+1];
    }
    int trapped_water = 0;
    for(int i = 0;i<s;i++){
        trapped_water += ((left_max[i]<right_max[i])?left_max[i]:right_max[i]) - arr[i];
    }
    printf("The total amount of water that can be trapped is: %d\n",trapped_water);
}