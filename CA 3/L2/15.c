#include<stdio.h>
int main(){
    float temp,tc;
    printf("Enter the temp in Farhenite Scale: ");
    scanf("%f" ,&temp);
    tc=(temp-32.0)*(5.0/9.0);
    printf("Temperature in deg C: %.2f" ,tc);
    return 0;
}