#include<stdio.h>
int main(){
    int arr[10],size,i,j,b[10],count;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    printf("Enter the array elements: ");
    for(i=0;i<size;i++){
        scanf("%d" ,&arr[i]);
        b[i]=-1;
    }
    for(i=0;i<size;i++){
        count=1;
        if(b[i]==0){
            continue;
        }for(j=i+1;j<size;j++){
            if(arr[i]=arr[j]){
                count++;
                b[j]=0;
            }
        }
       b[i]=count;
    }
    for(i=0;i<size;i++){
        printf("%d occurs %d times\n" ,arr[i],b[i]);
    }
    return 0;
}