//sum by pointer
#include<stdio.h>
int add(int *a ,int *b){
    int sum=*a+*b;
    return sum;
}
int main(){
    int num1,num2;
    printf("Enter the numbers : ");
    scanf("%d%d" ,&num1,&num2);
    printf("Sum = %d\n" ,add(&num1,&num2));
    return 0;
}