#include<stdio.h>
int main()
{
    int arr[3][3]= {1,2,3,4,5,6,7,8,10};
    int *p;
    //p= arr; //this is  correct in case of linear array but in case of binary array it's invalid
    p = &arr[0][0]; // or p= arr[0] this is also correct because arr[0] is a name of a linear array
    //p= arr[0][0] is invalid cz arr[0][0] returns a value and pointer cannot store a value but address


    //all of these 6 thing will print the same thing that is base address of a[0][0]
    printf("%d\n", p);
    printf("%d\n", arr);
    printf("%d\n", &arr[0][0]);
    printf("%d\n", &arr);
    printf("%d\n", *arr); // value at arr[0] that is [1][2][3] this whole linear array
    printf("%d\n", arr[0]);

    //these will print the same thing
    printf("%d\n", arr+1); //this will return base address of arr[1]=[4][5][6] that is 112 int other words it points to the first element in this 1D array.
    printf("%d\n", &arr[1]);
    printf("%d\n", *(arr+1));
    printf("%d\n", arr[1]);
    printf("%d\n", &arr[1][0]);
    printf("%d\n", *(arr+1)+2);

    //these 5 will print the same thing
    printf("%d\n", *(*(arr+1)+2));
    //printf("%d\n", *(*(p+1)+2));
    printf("%d\n", arr[1][2]);
    printf("%d\n", *(arr[1]+2));
    //printf("%d\n", *(p[1]+2));

    //these 5 will print the same thing
    printf("%d\n", *(*(arr+2)+0));
    //printf("%d\n", *(*(p+2)+0));
    printf("%d\n", arr[2][0]);
    printf("%d\n", *(arr[2]+0));
    //printf("%d\n", *(p[2]+0));

    printf("%d\n", *(*arr+1));
    printf("%d\n", **arr);
    printf("%d\n", arr[1]+1);
    printf("%d\n", &arr[1]+1);
    //printf("%d\n", **p);


    //formula ---> arr[i][j] = *(*(arr+i)+j) = *(arr[i]+j)


    return 0;
}


/*

2D array is an array of arrays


100 104 108    112 116 120    124 128  132
[1] [2] [3]    [4] [5] [6]    [7] [8] [10]    -----> linear array of 3 elements
 arr[0]=100     arr[1]=112     arr[2]=124      -----> these are name of the liner arrays above that points to base address of these array

*/


/*

difference between a/a+1 and &a/&a+1:
''''''''''''''''''''''''''''

a is pointer to the 1st element of an array.so it will print only the base address.
&a is the address of the whole array. so it will also indicate to the base address of a.
so a and &a will print the same thing.

now suppose a is an integer array of 3 elements. so the total size of a is 12 bytes.

now a=100 , &a=100

a+1= 100+4 = 104
&a+1 = 100 + 3*4 = 112

this is because &a is the address of the whole array...so incrementing &a will add the size of the array with the base address.
so a+1 and &a+1 will not print the same thing.

in terms of 2D array same goes for a[1] and &a[1] will print the same thing but a[1]+1 and &a[1]+1 will not print the same thing.

*/
