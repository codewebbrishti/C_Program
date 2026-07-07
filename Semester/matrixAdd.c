//matrix addition
#include<stdio.h>
int main(){
    int a[10][10],b[10][10],sum[10][10],i,j,row1,col1,row2,col2;
    printf("Enter the row and columns of array 1 and array 2: ");
    scanf("%d%d%d%d",&row1,&col1,&row2,&col2);
    if(row1!=row2 || col1!=col2){
        printf("Row and columns don't match");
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
    printf("The matrix addition:\n");
    for(i=0;i<row1;i++){
        for(j=0;j<col1;j++){
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}