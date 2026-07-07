#include<stdio.h>
int partition(int arr[],int low,int high){
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    int temp;
    while(i<=j){
        while(i<=low && arr[i]<=pivot)
            i++;
        while(arr[j]>pivot)
            j--;
        if(i<j){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;
    return j;
}
void quicksort(int arr[],int low,int high){
    if(low<high){
        int p=partition(arr,low,high);
        quicksort(arr,low,p-1);
        quicksort(arr,p+1,high);
    }
}
int main(){
    int arr[10],size,i;
    printf("Enter the size of the array: ");
    scanf("%d" ,&size);
    for(i=0;i<size;i++){
        scanf("%d " ,&arr[i]);
    }
    quicksort(arr,0,size-1);
    printf("The sorted array is: ");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}