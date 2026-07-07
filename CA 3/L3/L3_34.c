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
            if((i+j)%2==0)
                printf("1");
            else
                printf("0");
        }
        printf("\n");
    }
    return 0;
}