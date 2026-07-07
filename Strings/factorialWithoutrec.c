#include<stdio.h>
int factorial(int num){
    int f=1,i;
    for(i=1;i<=num;i++){
        f*=i;
    }
    return f;
}
int main(){
    int num,r;
    float res=0.0;
    printf("Enter the number and the value of r: ");
    scanf("%d%d",&num,&r);
    res=factorial(num)/(factorial(num-r)*factorial(r));
    printf("Factorial of %d is %d and nCr is %.2f\n ",num,factorial(num),res);
    return 0;
}