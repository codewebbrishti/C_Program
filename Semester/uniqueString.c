#include<stdio.h>
#include<string.h>
int main(){
    char str[50],freq[50];
    int i,j,count;
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(i=0;str[i]!='\0';i++){
        count=1;
        if(str[i]=='*' || str[i]==' '){
            continue;
        }for(j=i+1;str[j]!='\0';j++){
            if(str[i]==str[j]){
                count++;
                str[j]='*';
            }
        }
        printf("%c = %d\n" ,str[i],count);
    }
    return 0;
}