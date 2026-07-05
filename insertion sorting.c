#include<stdio.h>
int main()
{

    int a[100], i, k, n, temp, j;

    printf("Enter the size of array:");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(k= 0 ; k<n; k++){
        scanf("%d", &a[k]);
    }

    for (i=1 ; i<n; i++){
        temp = a[i];
        j=i-1;

        while(j>=0 && a[j]>temp){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = temp;
    }

    for(k = 0 ; k<n; k++){
        printf("%d\t", a[k]);
    }

    return 0;

}
