//to print the maximum and the minimum elements in a two D array
#include<stdio.h>
int main(){
    int arr[10][10],row,column,max,min,i,j;
    printf("Enter the row and columns: ");
    scanf("%d%d",&row,&column);
    printf("Enter the elements in the array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            printf("arr[%d][%d]: " ,i,j);
            scanf("%d",&arr[i][j]);
        }
    }
    max=arr[0][0];
    min=arr[0][0];
    for(i=0;i<row;i++){
        for(j=0;j<column;j++){
            if(max<arr[i][j])
                max=arr[i][j];
            if(min>arr[i][j])
                min=arr[i][j];
        }
    }
    printf("Maximum = %d and Minimum =%d\n", max,min);
    return 0;
}