#include <stdio.h>
int main(){
    int arr1[10][10],arr2[10][10],row,col,flag=0,i,j;
    printf("Enter the row and columns of the array: ");
    scanf("%d%d",&row,&col);
    //Enter the elements in the array
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("Enter arr1[%d][%d]: ",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    //create the transpose of the array
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            arr2[j][i]=arr1[i][j];
        }
    }
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            if(arr2[i][j]!=-arr1[i][j]){
                flag=1;
                break;
            }
    }
}
    if(flag==0){
        printf("Skew-Symmetric matrix\n");
    }else{
        printf("Not a Skew-Symmetric matrix\n");
    }
    return 0;
}