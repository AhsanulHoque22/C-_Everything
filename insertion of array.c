#include<stdio.h>
int main()
{
    int n, i, pos,num ;
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[50];
    printf("Enter array elements: ");
    for(i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
    printf("Elements are:\n");
    for(i=0; i<n; i++){
        printf("%d\n", a[i]); //treversing
    }

    printf("Where do you want to insert data?\n");
    printf("Position: ");
    scanf("%d", &pos);

    if(pos<0 || pos>n+1){
        printf("Invalid input of position.");
    }
    else{
            printf("Enter data to insert: ");
            scanf("%d", &num);

            printf("Inserting %d in the %d position.\n", num, pos);

            for(i=n-1; i>=pos-1; i--){
                a[i+1]=a[i];
            }
            a[pos-1]= num;
            n++;

            printf("The size of new array is: %d\n", n);
            printf("The new array after insertion:\n");
            for(i=0; i<n; i++){
                printf("%d\n", a[i]);
            }
        }

        //here time complexity is Q(size-postion)
        //best thing we can do is Q(1) where we just just inserting item to the end and then swap one
        //item of the array to the end. this works for unsorted arrays


        printf("Enter data to insert: ");
        scanf("%d", &num);
        a[n]= a[pos-1];
        a[pos-1]= num;
        printf("The new array after insertion:\n");
            for(i=0; i<=n; i++){
                printf("%d\n", a[i]);
            }

    //deleting a data

    int del_pos;

    printf("Enter position of deleting date: ");
    scanf("%d", &del_pos);

    if(del_pos <0 || del_pos>n+1){
        printf("Invalid input.");
    }
    else{
        printf("Data of position %d will be deleted.\n", del_pos);
        for(i=  del_pos-1; i>n-1; i--){
            a[i]= a[i+1];
        }
        n--;
        for(i=0; i<n; i++){
            printf("%d\n", a[i]);
        }
    }

        return 0;
}
