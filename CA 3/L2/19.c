#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,disc,root;
    printf("Enter the values of a , b, c : ");
    scanf("%d%d%d" ,&a,&b,&c);
    disc=pow(b,2)-(4.0*a*c);
    if(disc>=0){
        root=(-b + sqrt(disc))/(2.0*a);
        printf("Roots are : %.2f" ,root);
    }
    return 0;
}