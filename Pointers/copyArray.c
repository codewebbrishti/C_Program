// Copy one array to another using pointers
#include<stdio.h>
int main(){
    int arr[10],b[10],*ptr1,*ptr2,size,i;
    printf("Enter the size of array 1: ");
    scanf("%d",&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    ptr1=arr;
    ptr2=b;
    for(i=0;i<size;i++){
        *(ptr2+i)=*(ptr1+i);
    }
    printf("The copied array is : ");
    for(i=0;i<size;i++){
        printf("%d ",b[i]);
    }
    return 0;
}