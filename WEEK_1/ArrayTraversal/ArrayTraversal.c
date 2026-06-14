#include<stdio.h>
int LS(int arr[],int p,int n){
   for(int i = 0;i<n;i++){
    if(arr[i]==p)return i;
   }
   return -1;
}
int BS(int arr[],int p,int n){
   int l = 0;
   int r = n-1;
   while(l<=r){
    int mid = (l+r)/2;
    if(arr[mid]==p)return mid;
    else if(arr[mid]>p)r = mid-1;
    else l = mid+1;
   }
   return -1;
}

void main(){
    //O(n) traversal
    int arr[5] = {1,2,3,4,5};
    int length = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0;i<length;i++){
       printf("%d ",arr[i]);
    }
    printf("\n");

    //O(n) : Linear Search :  Searching strategy //Only if array is sorted
    printf("%d\n",LS(arr,3,length));
    //O(logn) : Binary Search 
    printf("%d\n",BS(arr,3,length));

}

