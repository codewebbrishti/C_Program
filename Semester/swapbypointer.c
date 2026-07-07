//swap two numbers using pointer
#include<stdio.h>
void swap(int *a ,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
    printf("The numbers after swapping are: %d and %d\n" ,*a,*b);
}
int main(){
    int num1,num2;
    printf("Enter the numbers : ");
    scanf("%d%d" ,&num1,&num2);
    printf("The numbers before swapping are:  %d and %d\n" ,num1,num2);
    swap(&num1,&num2);
    return 0;
}