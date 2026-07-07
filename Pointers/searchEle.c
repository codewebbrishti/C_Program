//search an element in the array
#include<stdio.h>
int main(){
    int arr[10],i,j,*ptr,k=0,ns,size,pos=0;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements of the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    printf("Enter the element to be searched: ");
    scanf("%d" ,&ns);
    ptr=arr;
    for(i=0;i<size;i++){
        if(ns==*(ptr+i)){
            k=1;
            pos=i;
            break;
        }
    }
    if(k==1){
        printf("The element %d is found at %d\n",ns,pos+1);
    }else{
        printf("The element %d is not found\n" ,ns);
    }
    return 0;
}