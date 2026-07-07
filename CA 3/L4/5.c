#include<stdio.h>
int main(){
    int arr[10],even=0,odd=0,size,i;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
        if(arr[i]%2==0)
            even++;
        else
            odd++;
    }
    printf("Even = %d and Odd = %d\n" ,even,odd);
    return 0;
}