//copy the string using pointers
#include<stdio.h>
#include<string.h>
int main(){
    char str[50],copy[50],*ptr1,*ptr2;
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    ptr1=str;
    ptr2=copy;
    while(*ptr1!='\0'){
        *ptr2=*ptr1;
        ptr1++;
        ptr2++;
    }
    *ptr2='\0';
    printf("The copied string is : %s\n" ,copy);
    return 0;
}