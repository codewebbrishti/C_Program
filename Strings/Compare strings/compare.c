//to compare two strings without using strcmp()
#include<stdio.h>
#include<string.h>
int main(){
    char str1[50],str2[50];
    int i=0,j=0,flag=0;
    printf("Enter the string 1: ");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the string 2: ");
    fgets(str2,sizeof(str2),stdin);
    str1[strcspn(str1,"\n")]='\0';
    str2[strcspn(str2,"\n")]='\0';
    while(str1[i]!='\0' || str2[j]!='\0'){
        if(str1[i]!=str2[j]){
            flag=1;
            break;
        }
        i++;
        j++;
    } 
    if(flag==0){
        printf("The strings are equal\n");
    }else{
        printf("The strings aren't equal\n");
    }
    return 0;
}