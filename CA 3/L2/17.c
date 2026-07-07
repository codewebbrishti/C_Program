#include<stdio.h>
int main(){
    float pr=3000.0;
    float years=2.0;
    float rate= 10.0;
    float si,tot_amt;
    si=(pr*years*rate)/100.0;
    tot_amt=si+pr;
    printf("Simple Interest = %.2f\nTotal amount= %.2f\n",si,tot_amt);
    return 0;
}