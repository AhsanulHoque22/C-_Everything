#include<stdio.h>

int partition(int arr[], int l, int h)
{
    int pivot,i,j,temp;
    pivot= arr[l];
    i=l, j=h;

    while(i<j){
        while(arr[i]<=pivot){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i<j){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    temp=arr[l];
    arr[l]=arr[j];
    arr[j]=temp;

    return j; 

}

void quicksort (int arr[], int l, int h)
{
    if(l<h){
        int j= partition (arr, l, h);
        quicksort(arr, l, j-1);
        quicksort(arr, j+1, h);
    }
}

int main()
{
    int arr[]= {9, 4, 3, 11, 15, 20, 2, 24, 30, 1, 35};
    int l=0, h=10;

    quicksort(arr, 0, 10);

    for(int i; i<10; i++){
        printf("%d  ", arr[i]);
    }

}
