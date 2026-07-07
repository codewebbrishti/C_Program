//largest of three numbers using function
#include<stdio.h>
int maximum(int a,int b,int c){
    if(a>b && a>c){
        return a;
    }else if(b>a && b>c){
        return b;
    }else{
        return c;
    }
}
int main(){
    int num1,num2,num3;
    printf("Enter the three numbers: ");
    scanf("%d%d%d" ,&num1,&num2,&num3);
    printf("The maximum of three numbers = %d\n" ,maximum(num1,num2,num3));
    return 0;
}