//reverse a string
#include<stdio.h>
int main(){
    char str[50],ch;
    int i,len=0;
    printf("Enter the string: ");
    gets(str);
    while(str[len]!='\0'){
        len++;
    }
    for(i=0;i<len/2;i++){
        ch=str[i];
        str[i]=str[len-i-1];
        str[len-i-1]=ch;
    }
    printf("The reversed string is: %s\n" ,str);
    return 0;
}