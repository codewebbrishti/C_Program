//    1
//   212
//  32123
// 4321234
#include<stdio.h>
int main(){
    int i,j, space,n,num,k;
    printf("Enter the number of rows: ");
    scanf("%d" ,&n);
    for(i=0;i<n;i++){
        num=1;
        for(space=0;space<n-i-1;space++){
            printf(" ");
        }
        for(j=i+1;j>0;j--){
        printf("%d" ,j);
        }
        for(k=1;k<i+1;k++){
            printf("%d" ,k+1);
        }
        printf("\n");
    }
}