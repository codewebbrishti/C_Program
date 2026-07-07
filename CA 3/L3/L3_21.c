#include<stdio.h>
#include<math.h>
int main(){
    int num,temp,copy,count=0;
    float sum=0.0;
    printf("Enter the number: ");
    scanf("%d" ,&num);
    temp=num;
    copy=num;
    while(temp!=0){
        count++;
        temp/=10;
    }
    while(copy!=0){
        sum+=pow((copy%10),count);
        copy/=10;
    }
    if((int)sum==num)
        printf("%d is an Armstrong number\n" ,num);
    else
        printf("%d is not an Armstrong number\n" ,num);
    return 0;
}