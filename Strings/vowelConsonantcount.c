#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int vc=0,cc=0,i;
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    for(i=0;str[i]!='\0';i++){
        if(str[i]=='A' || str[i]=='a' || str[i]=='E' || str[i]=='e' || str[i]=='I'
        || str[i]=='i' || str[i]=='O'|| str[i]=='o' || str[i]=='U' || str[i]=='u'){
            vc++;
        }else{
            cc++;
        }
    }printf("Vowel Count=%d\n" ,vc);
    printf("Consonant Count=%d\n" ,cc);
    return 0;
}