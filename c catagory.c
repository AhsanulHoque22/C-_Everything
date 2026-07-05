#include<stdio.h>

int max (int arr[], int n);

int main()
{
    int n,i;

    scanf("%d", &n);
    int arr[n];
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    max (arr, n);
}

int max (int arr[], int n)
{
    int max= arr[0];

    for(int i=1; i<n; i++){
        if(max < arr[i]){
            max= arr[i];
        }
    }
    printf("Maximum value: %d", max);
}
