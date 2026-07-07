//to sort an array
#include<stdio.h>
int main(){
    int arr[10],i,j,temp,*ptr,size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    printf("Enter the elements in the one D array: ");
    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    ptr=arr;
    for(i=0;i<size-1;i++)
    {
        for(j=0;j<size-i-1;j++){
            if(*(ptr+j)>*(ptr+j+1)){
                temp=*(ptr+j);
                *(ptr+j)=*(ptr+j+1);
                *(ptr+j+1)=temp;
            }
        }
    }
    printf("The array after sorting: ");
    for(i=0;i<size;i++){
        printf("%d ",*(ptr+i));
    }
    return 0;
}