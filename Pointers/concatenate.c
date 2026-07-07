//copy the string using pointers
#include<stdio.h>
#include<string.h>
int main(){
    char str1[50],str2[50],*ptr1,*ptr2;
    printf("Enter the string1: ");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]='\0';
    printf("Enter the string2: ");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2,"\n")]='\0';
    ptr1=str1;
    ptr2=str2;
    while(*ptr1!='\0'){
        ptr1++;
    }
    while(*ptr2!='\0'){
        *ptr1=*ptr2;
        ptr1++;
        ptr2++;
    }
    *ptr1='\0';
    printf("The concatenated string is :");
    puts(str1);
    return 0;
}