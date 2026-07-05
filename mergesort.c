#include<stdio.h>

void divide (int arr[], int lb, int ub);
void conquer (int arr[], int lb, int mid, int ub);


int main()
{
    int arr[] = {6, 3, 9, 5, 2, 8};
    int n = 6;

    divide(arr, 0, n-1);

    for(int i=0; i<n; i++){
        printf("%d  ", arr[i]);
    }
}

void divide (int arr[], int lb, int ub)
{
    if(lb>=ub){
        return;
    }
    int mid = (lb + ub)/2;
    divide(arr, lb, mid);
    divide(arr, mid+1, ub);
    conquer(arr, lb, mid, ub);
}
void conquer (int arr[], int lb, int mid, int ub)
{
    int  merged[6];
    int v1 =lb;
    int v2 = mid+1;
    int x = lb;

    while(v1 <= mid && v2 <= ub){
        if(arr[v1] <= arr[v2]){
            merged[x] = arr[v1];
            v1++;
            x++;
        }
        else{
            merged[x] = arr[v2];
            v2++;
            x++;
        }
    }

        if(v1 > mid){
            while(v2 <= ub){
                merged[x] = arr[v2];
                x++;
                v2++;
            }
        }

        else{
            while(v1 <= mid){
                merged[x] = arr[v1];
                x++;
                v1++;
            }
        }

        for(int x=lb; x<=ub; x++){
            arr[x] = merged[x];
        }

}
