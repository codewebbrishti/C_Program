#include<stdio.h>
#include<math.h>
int main(){
    int lb,ub,i,temp,copy,count;
    float sum;
    printf("Enter the lower bound and upper bound: ");
    scanf("%d%d" ,&lb,&ub);
    printf("The Armstrong numbers in the range %d to %d are: " ,lb,ub);
    for(i=lb;i<=ub;i++){
        temp=i;
        copy=i;
        sum=0.0;
        count=0;
        while(temp!=0){
            count++;
            temp/=10;
        }
        while(copy!=0){
            sum+=pow((copy%10),count);
            copy/=10;
        }
        if((int)sum==i)
            printf("%d " ,i);
    }
    printf("\n");
    return 0;
}