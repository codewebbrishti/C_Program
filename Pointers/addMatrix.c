//Add two matrixes using pointer
#include<stdio.h>
int main(){
    int arr1[10][10],arr2[10][10],sum[10][10],*ptr1,*ptr2,*ptr3,i,j,r1,c1,r2,c2;
    printf("Enter the row and columns of array1 and array2: ");
    scanf("%d%d%d%d" ,&r1,&c1,&r2,&c2);
    if(r1!=r2 || c1!=c2){
        printf("Matrix sum isn't possible");
        return 0;
    }
    printf("Enter the elements of array1:\n");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("arr1[%d][%d]= ",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Enter the elements of array2:\n");
    for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            printf("arr2[%d][%d]= ",i,j);
            scanf("%d",&arr2[i][j]);
        }
    }
    ptr1=&arr1[0][0];
    ptr2=&arr2[0][0];
    ptr3=&sum[0][0];
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            *((ptr3+i)+j)=*((ptr1+i)+j)+*((ptr2+i)+j);
        }
    }
    printf("The sum of the two matrices is:\n ");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}