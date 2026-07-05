#include<stdio.h>
int main()
{
    /*
    int arr[10];
    int i, data, position, size, elements;

    printf("Enter array size: ");
    scanf("%d",&size);

    printf("Enter the array elements: ");

    for(i=0 ; i<size ; i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0 ; i<size ; i++)
    {
        printf("%d\t",arr[i]);
    }

    printf("\nEnter which position you want to enter: \n");
    scanf("%d",&position);

    printf("Enter the element you want to insert: \n");
    scanf("%d",&data);

    for(i=size-1 ; i>=position-1 ; i--)
    {
        arr[i+1] = arr[i];
    }
    arr[position - 1] = data;
    size++;

    for(i=0 ; i<size ; i++)
    {
        printf("%d\t",arr[i]);
    }
    */
    /*
    int size;
    printf("Enter the array size: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the array elements: ");
    for(int i = 0 ; i < size ; i++)
    {
        scanf("%d",&arr[i]);
    }

    int left, right, mid=0;
    left = arr[0];
    right = arr[size - 1];
    mid = (left + right) / 2;

    int chk;
    printf("Enter the number to check: ");
    scanf("%d",&chk);

    for(int i = 0 ; i < size ; i++)
    {
        if(mid < chk)
        {
            left = arr[mid + 1];
            mid = (left + right) / 2;
            if(mid == chk)
            {
                printf("%d\t%d\t",i+1,mid);
                break;
            }
            else if(mid < chk)
            {
                right = arr[mid - 1];
                mid = (left + right) / 2;
                printf("%d\t%d\t",i+1,mid);
                break;
            }
            else if(mid > chk)
            {
            left = arr[mid + 1];
            mid = (left + right) / 2;
            printf("%d\t%d\t",i+1,mid);
            break;
            }
        }
        /*else if(mid > chk)
        {
            left = arr[mid - 1];
            mid = (left + right) / 2;
            if(mid == chk)
            {
                printf("%d\t",arr[mid]);
            }
            else if(mid < chk)
            {
                left = arr[mid + 1];
                mid = (left + right) / 2;
                printf("%d\t",arr[mid]);
            }
            else if(mid > chk)
            {
                left = arr[mid - 1];
                mid = (left + right) / 2;
                printf("%d\t",arr[mid]);
            }
        }
    }
    else
        printf("Element not found\t");
}*/
int col, row;
printf("Enter the row number of the matrix: ");
scanf("%d",&row);
printf("\nEnter the column number of the matrix: ");
scanf("%d",&col);
int arr[row][col];
printf("\nEnter the matrix elements: \n");
for(int i = 0 ; i < row ; i++)
{
    for(int j = 0 ; j < col ; j++)
    {
        printf("Element in a(%d,%d)= ", i+1,j+1);
        scanf("%d",&arr[i][j]);
    }
}
printf("\nThe matrix is: \n");
for(int i = 0 ; i < row ; i++)
{
    for(int j = 0 ; j < col ; j++)
    {
        printf("%d\t", arr[i][j]);
    }
    printf("\n");
}
}
