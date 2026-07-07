#include<stdio.h>
int main(){
    float basic,da,hra,amt=0.0;
    printf("Enter the basic salary: ");
    scanf("%f" ,&basic);
    da=basic*(35.0/100.0);
    hra=basic*(15.0/100.0);
    amt=basic+da+hra;
    printf("Basic salary = %.2f\nDA = %.2f\nHRA = %.2f\nGross salary= %.2f\n" ,basic,da,hra,amt);
    return 0;
}