//without using malloc
#include<stdio.h>
int main(){
    int arr1[10],arr2[10],merge[20],size1,size2,i;
    printf("Enter size of the array1 and array2: ");
    scanf("%d%d" ,&size1,&size2);
    printf("Enter the elements in the array 1: ");
    for(i=0;i<size1;i++){
        scanf("%d" ,&arr1[i]);
    }
    printf("Enter the elements in the array 2: ");
    for(i=0;i<size2;i++){
        scanf("%d" ,&arr2[i]);
    }
    for(i=0;i<size1;i++){
        merge[i]=arr1[i];
    }
    for(i=0;i<size2;i++){
        merge[size1+i]=arr2[i];
    }
    printf("The new merged array is: ");
    for(i=0;i<size1+size2;i++){
        printf("%d ",merge[i]);
    }
    return 0;
}