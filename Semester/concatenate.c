#include<stdio.h>
int main(){
    char str[50],str2[50];
    int i=0,j=0;
    printf("Enter the string1: ");
    gets(str);
    printf("Enter the string 2: ");
    gets(str2);
    while(str[i]!='\0'){
        i++;
    }
    while(str2[j]!='\0'){
        str[i]=str2[j];
        i++;
        j++;
    }
    str[i]='\0';
    printf("The concatenated string is: %s\n" ,str);
    return 0;
}