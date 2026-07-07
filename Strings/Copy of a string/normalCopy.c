//create the copy of the string without using strcpy()
#include<stdio.h>
#include<string.h>
int main(){
    char str1[50],str2[50];
    int i;
    printf("Enter the string: ");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]='\0';
    for(i=0;str1[i]!='\0';i++){
        str2[i]=str1[i];
    }
    str2[i]='\0';
    printf("The copied string is: ");
    puts(str2);
    return 0;
}