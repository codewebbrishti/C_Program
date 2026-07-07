#include<stdio.h>
int main(){
    int arr[10],size,i,pos=0,val,flag=0;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the elements in the array: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
    }
    printf("Enter the value to be searched: ");
    scanf("%d",&val);
    for(i=0;i<size;i++){
        if(arr[i]==val){
            flag=1;
            pos=i;
            break;
        }
    }
    if(flag==1){
        printf("%d is found at position %d\n" ,val,pos);
    }else{
        printf("%d isn't found\n" ,val);
    }
    return 0;
}