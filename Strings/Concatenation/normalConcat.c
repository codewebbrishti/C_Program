//to concat two strings without using strcat()
#include<stdio.h>
int main(){
    char str1[50],str2[50];
    int i=0,j=0;
    printf("Enter the string 1: ");
    gets(str1);
    printf("Enter the string 2: ");
    gets(str2);
    while(str1[i]!='\0'){
        i++;
    }
        while(str2[j]!='\0'){
            str1[i]=str2[j];
            i++;
            j++;
        }
    
    str1[i]='\0';
    printf("The concated string is:%s" ,str1);
    return 0;
}