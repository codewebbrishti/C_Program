#include<stdio.h>
int main(){
    int num, arr[10],i=0,count=0;
    printf("Enter the number: ");
    scanf("%d" ,&num);
    while(num!=0)
    {   
        count++;
        arr[i]=num%2;
        num=num/2;
        i++;
    }
    for(i=count-1;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}