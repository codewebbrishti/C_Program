#include<stdio.h>
int main(){
    int i, num,fact=1;
    printf("Enter the number: ");
    scanf("%d" ,&num);
    if(num<8){
        for(i=1;i<=num;i++){
            fact*=i;
        }
        printf("The factorial of %d is: %d\n " ,num,fact);
    }else{
        printf("Invalid input\n");
    }
    return 0;
}