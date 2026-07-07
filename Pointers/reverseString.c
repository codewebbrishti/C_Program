//reverse string using pointers
#include<stdio.h>
int main(){
    char str[50],*ptr,temp;
    printf("Enter the string: ");
    gets(str);
    ptr=str;
    int len,i;
    while(*ptr!='\0'){
        len++;
    }
    for(i=0;i<len/2;i++){
        temp=*(ptr+i);
        *(ptr+i)=*(ptr+i+1);
        *(ptr+i+1)=temp;
    }
    *ptr='\0';
    printf("The reversed string is: %s",str);
}