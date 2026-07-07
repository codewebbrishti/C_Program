#include<stdio.h>
int main(){
    char str1[50],str2[50];
    int i=0,j=0,flag=0;
    printf("Enter the two strings: ");
    gets(str1);
    gets(str2);
    while(str1[i]!='\0' || str2[j]!='\0'){
        if(str1[i]!=str2[j]){
            flag=1;
            break;
        }
        i++;
        j++;
    }
    if(flag==0){
        printf("Same strings %s\n",str1);
    }else{
        printf("Different strings: %s and %s\n" ,str1,str2);
    }
    return 0;
}