//swap two numbers by call by refernce
#include<stdio.h>
void swap(int *a , int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    printf("The numbers after swapping are: %d and %d\n" ,*a,*b );
}
int main(){
    int num1,num2,*ptr1,*ptr2;
    printf("Enter the two numbers: ");
    scanf("%d%d",&num1,&num2);
    ptr1=&num1;
    ptr2=&num2;
    printf("The numbers before swapping are: %d and %d\n" ,*ptr1,*ptr2);
    swap(ptr1,ptr2);
    return 0;
}