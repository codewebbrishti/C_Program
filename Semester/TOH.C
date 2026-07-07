#include<stdio.h>
void TOH(int n, char A ,char B, char C){
    if(n==1){
        printf("Move 1 disc from %c to %c" ,A,C);
        return ;
    }
    TOH(n-1,A,C,B);
    TOH(n,A,B,C);
    TOH(n-1,B,A,C);
}
int main(){
    int n;
    char a,b,c;
    printf("Enter the number of discs: ");
    scanf("%d" ,&n);
    printf("TOH for %d discs are: " ,n);
    TOH(n,a,b,c);
}