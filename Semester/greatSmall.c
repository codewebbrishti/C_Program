#include<stdio.h>
int max(int *a, int *b, int *c){
    if(*a>*b && *a>*c){
        return *a;
    }else{
        return *c;
    }if(*b>*c && *b>*a){
        return *b;
    }else{
        return *c;
    }
}
int main(){
    int a,b,c;
    scanf("%d%d%d" ,&a,&b,&c);
    printf("Max: %d" ,max(&a,&b,&c));
    return 0;
}