//to multiply two matrices
#include<stdio.h>
int main(){
    int a[10][10],i,j;
    printf("Enter the elements in the array 1:\n");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            printf("a[%d][%d]: " ,i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("The matrix multiplication:\n");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            if(i==j){
                printf("%d " ,a[i][j]);
            }
            else{
                printf("0 ");
            }
    }
    printf("\n");
}
    return 0;
}