//bubble sort
#include<stdio.h>
int main(){
    int arr[10],i,j,size,temp;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<size-1;i++){
        for(j=0;j<size-1-i;j++){
            if(arr[j]>arr[j+1]){
                //ascending order
                //for descending: arr[j]<arr[j+1]
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("The sorted array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}