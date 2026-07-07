#include<stdio.h>
int main(){
    int arr[10],size,i,pos;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    printf("Enter the position from where the element should be deleted: ");
    scanf("%d",&pos);
    for(i=pos-1;i<size-1;i++){
        arr[i]=arr[i+1];
    }
    size--;
    printf("The new array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}