// Bigger of two numbers using pointers
#include <stdio.h>
int main(){
    int num1,num2;
    printf("Enter the two numbers: " );
    scanf("%d%d",&num1,&num2);
    int *ptr1=&num1;
    int *ptr2=&num2;
    if (*ptr1>*ptr2){
        printf("%d is greater\n",*ptr1);
    }else{
        printf("%d is greater\n" ,*ptr2);
    }
    return 0;
}