#include<stdio.h>
int main(){
    int i,j,n,k,space,num;
    printf("Enter the number of rows: ");
    scanf("%d" ,&n);
    for(i=0;i<n;i++){
        num=1;
        for(space=0;space<n-i-1;space++){
                printf(" ");
        }
        for(j=0;j<=i;j++){
            printf("%d ",num);
            num+=2;
        }
        for(k=0;k<i;k++){
            printf("%d " ,num);
            num+=2;
        }
        printf("\n");
    }
    return 0;
}