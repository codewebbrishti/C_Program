//     1 
//    2 2 
//   3 3 3 
//  4 4 4 4 
// 5 5 5 5 5 
#include<stdio.h>
int main(){
    int i,j, space,n;
    printf("Enter the number of rows: ");
    scanf("%d" ,&n);
    for(i=0;i<n;i++){
        for(space=0;space<n-i-1;space++){
            printf(" ");
        }
        for(j=0;j<=i;j++){
        printf("%d " ,i+1);
        }
        printf("\n");
    }
}