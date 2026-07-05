#include<stdio.h>
int main()
{
    int a[50],flag,i,j,k,n, temp;

    printf("Enter array size: (less than 50)");
    scanf("%d", &n);


    //taking array
    printf("\nEnter array values: ");
    for(k=0; k<n; k++){
        scanf("%d", &a[k]);
    }


    //sorting algorithm
    for (i = 0; i < n-1 ; i++){
        flag = 0;
        for (j = 0 ; j < n-1-i ; j++){
            if(a[j] < a[j+1]){   //descending order... ascending order hoile > use hobe just
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                flag = 1;
            }
        }
        if (flag == 0){
            break;
        }
    }


    //printing sorted array
    printf("\nAfter sorting:\n");
    for (k = 0 ; k < n ; k++){
        printf("%d\t", a[k]);
    }

    return 0;
}
