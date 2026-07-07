#include <stdio.h>
int main(){
    int arr1[10][10],arr2[10][10],res[10][10],row1,col1,row2,col2,i,j,k;
    printf("Enter the row and columns of array 1 and array 2: ");
    scanf("%d%d%d%d",&row1,&col1,&row2,&col2);
    if(col1!=row2){
        printf("Matrix multiplication isn't possible\n");
        return 0;
    }
    //Enter the elements in the first array
    for(i=0;i<row1;i++){
        for(j=0;j<col1;j++){
            printf("Enter arr1[%d][%d]: ",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    //Enter the elements in the second array
    for(i=0;i<row2;i++){
        for(j=0;j<col2;j++){
            printf("Enter arr2[%d][%d]: ",i,j);
            scanf("%d",&arr2[i][j]);
        }
    }
    printf("The matrix multiplication is:\n");
    for(i=0;i<row1;i++){
        for(j=0;j<col2;j++){
            res[i][j]=0;
            for(k=0;k<col1;k++){
                res[i][j]+= arr1[i][k]*arr2[k][j];
            }
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}