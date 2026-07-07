//Calculate the length of the string without using strlen()
#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int length=0;
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    while(str[length]!='\0'){
        length++;
    }
    printf("The length of the string is %d\n" ,length);
    return 0;
}