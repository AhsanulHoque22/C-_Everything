#include<stdio.h>
void countingsort (int a[], int n);
int main()
{
    int a[]={2,1,1,0,2,5,4,0,2,8,7,7,9,2,0,1,9};
    int n=17;

    countingsort(a,n);
    
}

void countingsort (int a[], int n)
{
    int i;
    int count[10];
    int b[n];


    for (i=0; i<n; i++){
        count[a[i]]++;
    }

    for(i=1; i<10; i++){
        count[i]=count[i]+count[i-1];
    }

    for(i=n-1; i>=0; i--){
        b[--count[a[i]]]= a[i];
    }

    //    for(i=0; i<n; i++){
    //        a[i]=b[i];
    //    }

    for(int i=0; i<n; i++){
        printf("%d  ", b[i]);
    }
}