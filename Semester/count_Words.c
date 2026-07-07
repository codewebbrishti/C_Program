#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int i,cw=1;
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(i=0;str[i]!='\0';i++){
        if(str[i]==' '){
            cw++;
        }
    }
    printf("Word count: %d",cw);
}