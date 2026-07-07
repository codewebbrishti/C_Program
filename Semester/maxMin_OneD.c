//to print the maximum and the minimum elements in a one D array
#include<stdio.h>
int main(){
    int arr[10],size,max,min,i;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array:\n");
    for(i=0;i<size;i++){
            scanf("%d",&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    for(i=0;i<size;i++){
            if(max<arr[i])
                max=arr[i];
            if(min>arr[i])
                min=arr[i];
        }
    printf("Maximum = %d and Minimum =%d\n", max,min);
    return 0;
}