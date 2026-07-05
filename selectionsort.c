#include<stdio.h>

void selection_sort(int arr[], int n)
{
    int min, i, j, temp;
    for (i=0; i<n-1; i++){
        min=i;

        for(j=i+1; j<n; j++){
            if(arr[j]<arr[min]){
                min= j;
            }
            if(min!=i){
                temp = arr[i];
                arr[i] = arr[min];
                arr[min] = temp;
            }
        }
    }
}

int main()
{
    int arr[] = {9, 13, 15, 11, 2};
    int n= 5;
    
    selection_sort(arr, n);

    for(int i=0; i<n; i++){
        printf("%d  ", arr[i]);
    }    

}
