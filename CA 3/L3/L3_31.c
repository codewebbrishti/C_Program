#include<stdio.h>
int main(){
    int num, temp,rev=0;
    printf("Enter the number: ");
    scanf("%d" ,&num);
    temp=num;
    while(temp!=0){
        rev=rev*10+(temp%10);
        temp/=10;
    }
    if(num==rev)
        printf("%d is a Palindrome number\n",num);
    else    
        printf("%d is not a Palindrome number\n",num);
    return 0;
}