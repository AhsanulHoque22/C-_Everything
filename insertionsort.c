#include<stdio.h>

void insertion_sort (int arr[], int n);

int main()
{
    int arr[] = {43,31,26,29,12};
    int n= 5;
    
    insertion_sort(arr, n);

    for(int i=0; i<n; i++){
        printf("%d  ", arr[i]);
    }

}

void insertion_sort (int arr[], int n)
{
    int temp, j;

    for (int i=1; i<n ; i++){
        temp = arr[i];
        j = i-1;

        while (j>=0 && arr[j]>temp){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;
    }
}
