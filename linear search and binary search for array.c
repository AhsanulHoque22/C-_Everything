#include<stdio.h>


int BinarySearch (int a[], int n, int chk);

int main()
{
    int l, r, i , n;


    int chk;

    printf("Enter limit of the series: ");
    scanf("%d", &n);

    int a[n];

    a[0]=1;

    for (i=1; i<=n ; i++)
        a[i] = i * a[i-1] + i;

    for (i=0; i<=n ; i++)
        printf("%d\t", a[i]);

    printf("\n\nEnter Check number: ");
    scanf("%d", &chk);

    for (i=0; i<=n ; i++){
            if(a[i]== chk){
            printf("1\n\n");
            break;
        }
    }

    if(i==(n+1)) //because after the last iteration is finished the compiler won't enter the loop but i will still be incremented.
        printf("0\n\n");








    printf("%d\n\n", n);

    int result = BinarySearch(a, n, chk);

    (result == -1)
    ? printf("Element not found")
    : printf("Element found at index %d\n\n", result);

    return 0;
}


int BinarySearch (int a[], int n, int chk)
{

    printf("%d\n", n);
    printf("%d\n", chk);

    int l=0;
    int r= n-1;
    int mid = (l+r)/2;

    while(l<=r)
    {
        if (chk == a[mid])
            return mid;

        if(chk < a[mid])
            r = mid - 1;

            return BinarySearch(a, n, chk);

        if (chk > a[mid])
            l = mid + 1;

            return BinarySearch(a, n, chk);
    }

    return -1;

}
