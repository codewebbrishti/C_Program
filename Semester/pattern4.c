#include<stdio.h>
int main(){
    int i,j,n,k,space;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(space=0;space<n-i-1;space++){
            printf(" ");
        }
        for(j=0;j<=i;j++){
            printf("%d ",j+1);
        }
        for(k=i;k>0;k--){
            printf("%d ",k);
        }
        printf("\n");
    }
    return 0;
}