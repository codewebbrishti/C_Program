//sum of all elements in 2D + 1D array
#include<stdio.h>
int main(){
    int arr[10],arr1[10][10],sum1=0,sum2=0,i,j,row,col,size;
    //ONE D array
     printf("Enter the size of the one D array: ");
     scanf("%d",&size);
     printf("Enter the elements in the one d array: ");
     for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
     }
     for(i=0;i<size;i++){
        sum1+=arr[i];
     }
     printf("The sum of the elements of the one D array: %d\n",sum1);
     //TWO D array
      printf("Enter the row and columns: ");
    scanf("%d%d",&row,&col);
    printf("Enter the elements in the array:\n");
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("arr1[%d][%d]: " ,i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            sum2+=arr1[i][j];
        }
    }
    printf("The sum of the elements of the two D array: %d\n",sum2);
    return 0;
}