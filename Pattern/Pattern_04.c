// 12345
// 1234
// 123
// 12
// 1
#include<stdio.h>
int main(){
    int i,j,n;
    printf("Enter the number of rows: ");
    scanf("%d" ,&n);
    for(i=n;i>0;i--){
        for(j=0;j<i;j++){
            printf("%d" ,j+1);
        }
        printf("\n");
    }
}