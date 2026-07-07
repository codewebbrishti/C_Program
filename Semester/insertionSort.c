//insertion sort
#include<stdio.h>
int main(){
    int arr[10],i,j,size,key,temp;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(i=1;i<size-1;i++){
        key=arr[i];
        for(j=i-1;j>=0 && arr[j]>key;j--){//ascending order
            arr[j+1]=arr[j];
        }
        arr[j+1]=key;
    }
    printf("The sorted array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}