#include<stdio.h>
int main()
{
    int a[50],size,number, position,i;

    while(1){

        printf("Enter size of array:");
        scanf("%d", &size);

        printf("Enter array elements:");
        for(i=0; i<size; i++)
        {
            scanf("%d", &a[i]);
        }

        printf("The array:");
        for(i=0; i<size; i++)
        {
            printf("%d\t", a[i]);
        }

        printf("\nEnter number to insert: ");
        scanf("%d", &number);

        printf("In which position do you want to insert: ");
        scanf("%d", &position);



        if(position<0 && position>(size+1))
        {
            printf("Invalid position");
        }

        else
        {
            for(i=size-1; i>= position-1; i--)
            {
                a[i+1]= a[i];
            }
            a[position-1] = number;
            size++;
        }

        printf("The array after inserting at position %d:  ", position);
        for(i=0; i<size; i++)
        {
            printf("%d\t", a[i]);
        }

        printf("\n\n");






        printf("Enter position to delete data: ");
        scanf("%d", &position);



        for(i=(position-1); i<(size-1); i++)
        {
            a[i] = a[i+1];
        }
        size--;



        printf("The array after deleting from position %d:  ", position);
        for(i=0; i<size; i++)
        {
            printf("%d\t", a[i]);
        }

        printf("\n\n.............................................\n\n");

    }

    return 0;
}



/*

insertion with time complexity Q(1)


a[size]= a[position-1];
a[position-1] = number;

*/
