#include<stdio.h>
int main(){
    int i,j,space,k,n;
    printf("Enter the number of rows: ");
    scanf("%d" ,&n);
    for(i=0;i<n;i++){
        for(space=n-i-1;space>0;space--){
            printf(" ");
        }
        for(j=0;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
    for(i=n-1;i>=0;i--){
        for(space=0;space<=n-i-1;space++)
        {
            printf(" ");
        }
        for(k=i;k>0;k--){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}