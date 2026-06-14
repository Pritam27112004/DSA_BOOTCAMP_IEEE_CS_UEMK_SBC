// Given an integer array arr[], find the subarray (containing at least one element) which has the maximum possible sum, and return that sum.
// Note: A subarray is a continuous part of an array.

// Input: arr[] = [2, 3, -8, 7, -1, 2, 3]
// Output: 11
// Explanation: The subarray [7, -1, 2, 3] has the largest sum 11.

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
    int max_sum = 0;
    int cur_sum = 0;
    for(int i = 0;i<s;i++){
        cur_sum += arr[i];
        if(cur_sum<0)cur_sum = 0;
        if(cur_sum>max_sum)max_sum = cur_sum;
    }
    if(max_sum==0){
        max_sum = arr[0];
        for(int i = 1;i<s;i++){
            if(arr[i]>max_sum)max_sum = arr[i];
        }
    }
    printf("The maximum sum of a subarray is: %d\n",max_sum);
}
