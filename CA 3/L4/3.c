#include<stdio.h>
int main(){
    int arr[10],max,min,size,i;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    for(i=0;i<size;i++){
        if(arr[i]>max)
            max=arr[i];
        if(arr[i]<min)
            min=arr[i];
    }
    printf("Maximum = %d and Minimum = %d\n" ,max,min);
    return 0;
}