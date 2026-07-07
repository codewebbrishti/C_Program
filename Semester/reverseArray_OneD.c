//to reverse one D array
#include<stdio.h>
int main(){
    int arr[10],size,start,end,i,temp;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array:\n");
    for(i=0;i<size;i++){
            scanf("%d",&arr[i]);
    }
    start=0;
    end=size-1;
    for(i=0;i<size;i++){
            if(start<=end){
                temp=arr[start];
                arr[start]=arr[end];
                arr[end]=temp;
            }
            start++;
            end--;
        }
    printf("The reversed array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}