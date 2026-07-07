//to multiply two matrices
#include<stdio.h>
int main(){
    int a[10][10],b[10][10],mul[10][10],i,j,k,row1,col1,row2,col2;
    printf("Enter the row and columns of array 1 and array 2: ");
    scanf("%d%d%d%d",&row1,&col1,&row2,&col2);
    if(col1!=row2){
        printf("Row and column don't match");
        return 0;
    }
    printf("Enter the elements in the array 1:\n");
    for(i=0;i<row1;i++){
        for(j=0;j<col1;j++){
            printf("a[%d][%d]: " ,i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the elements in the array 2:\n");
    for(i=0;i<row2;i++){
        for(j=0;j<col2;j++){
            printf("b[%d][%d]: " ,i,j);
            scanf("%d",&b[i][j]);
        }
    }
    printf("The matrix multiplication:\n");
    for(i=0;i<row1;i++){
        for(j=0;j<col2;j++){
            mul[i][j]=0;
            for(k=0;k<col1;k++){
                mul[i][j]+=a[i][k]*b[k][j];
            }
            printf("%d ",mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}