#include<stdio.h>
int maxcontrol (int arr[], int n);
int max (int a, int b);


int main()
{
    int n;

    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Maximum value: %d", maxcontrol(arr, n));
}

int maxcontrol (int arr[], int n)
{
    if(n==1)
    {
        return arr[0];
    }

    else
    {
        return max(arr[n-1], maxcontrol(arr, n-1));
    }
}

int max (int a, int b)
{
    int max ;
    if(a>b)
        max = a;

    else
        max= b;
}

