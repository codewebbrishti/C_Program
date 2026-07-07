//reverse an array
#include<stdio.h>
int main(){
    int arr[10],*start,*end,i,size,temp;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    start=arr;
    end=arr+size-1;
    while(start<=end){
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
    printf("The reversed array: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}