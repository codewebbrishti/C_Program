#include<stdio.h>
int main(){
    int arr[10],size,i,pos,val;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    printf("Enter the value and the position where it should be entered: ");
    scanf("%d%d",&val,&pos);
    size++;
    for(i=size-1;i>=pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos-1]=val;
    printf("The new array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}