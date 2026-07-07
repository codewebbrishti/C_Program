//sum of array elements using function
#include<stdio.h>
int sum(int arr[],int size){
    int i,sum=0;
    for(i=0;i<size;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int arr[10],size,i;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the array elements: ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    printf("Sum of array elements = %d\n" ,sum(arr,size));
    return 0;
}