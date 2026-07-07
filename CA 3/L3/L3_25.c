#include<stdio.h>
#include<math.h>
int main(){
    int x,range,i,j;
    float fact,sum=0.0;
    printf("Enter the range and the value of x: ");
    scanf("%d%d" ,&range,&x);
    for(i=1;i<=range;i++){
        fact=1.0;
        for(j=1;j<=i;j++){
            fact*=j;
        }
         sum+=(float)(pow(i,i)/fact);
    }
    printf("Sum of the series is:%.2f\n" ,sum);
    return 0;
}