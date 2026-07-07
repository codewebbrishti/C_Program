//selection sort
#include<stdio.h>
int main(){
    int arr[10],i,j,size,min_pos,temp;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<size-1;i++){
        min_pos=i;
        for(j=i+1;j<size;j++){
            if(arr[min_pos]>arr[j]){//ascending order
                //for descending: arr[min]<arr[j]
                min_pos=j;
            }
        }
        if(min_pos!=i){
            temp=arr[min_pos];
            arr[min_pos]=arr[i];
            arr[i]=temp;
        }
    }
    printf("The sorted array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}