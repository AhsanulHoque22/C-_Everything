
#include<stdio.h>
#include<stdlib.h>

void at_beginning();
void at_end();
void at_position(int count);
void after_position(int count);
void display();
void del_beginning();
void del_end();
void del_pos();
void length_of_linked_list();
void reverse();


struct node{
    int data;
    struct node *next;
};

struct node *head;
struct node *tail;
struct node *newnode;
struct node *temp;
struct node *prevnode;
struct node *currentnode;
struct node *nextnode;

int main()
{

    head = 0;
    int choice=1, count=0, pos=0, i=1, a;

    while(choice==1)
    {
        newnode = (struct node*) malloc (sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode-> next = 0;

        if(head == 0)
        {
            head = temp = tail = newnode;

        }
        else
        {
            //tail->next = newnode;
            //tail = newnode;
            temp->next = newnode;
            temp=newnode;
        }

        temp->next = head;

        printf("Do you want to continue? (1/0)");
        scanf("%d", &choice);
    }

    printf("\n");
    printf("Your Linked list: ");
    display();
    printf("\n");
/*
    temp = head;
    while (temp != 0)
    {
        temp = temp->next;
        count++;
    }
*/
    while(1)
    {
        printf("\nWhich modification do you want to perform?\n1.Insert data at the beginning.\n2.Insert data at the end.\n3.Insert data at any position.\n4.Insert data after any position.\n5.Print the linked list.\n6.Delete data from the beginning.\n7.Delete data from the end.\n8.Delete node from any position.\n9.Reverse the linked list.\n10.Length of the linked list.\n");
        scanf("%d",&a);

        switch(a)
        {
        case 1:
            at_beginning();
            printf("\n");
            display();
            printf("\n");
            break;

        case 2:
            at_end();
            printf("\n");
            display();
            printf("\n");
            break;

        case 3:
            at_position(count);
            printf("\n");
            display();
            printf("\n");
            break;

        case 4:
            after_position(count);
            printf("\n");
            display();
            printf("\n");
            break;

        case 5:
            display();
            printf("\n");
            break;

        case 6:
            del_beginning();
            printf("\n");
            display();
            printf("\n");
            break;

        case 7:
            del_end();
            display();
            break;

        case 8:
            del_pos();
            printf("\n");
            display();
            printf("\n");
            break;

        case 9:
            reverse();
            printf("\n");
            display();
            printf("\n");
            break;

        case 10:
            length_of_linked_list();
            printf("\n");
            display();
            printf("\n");
            break;

        default:
            printf("Invalid input.");
            printf("\n");
        }

    }


    return 0;
}

void at_beginning()
{
    newnode= (struct node*) malloc (sizeof (struct node));

    printf("Enter data to insert at the beginning: ");
    scanf("%d", &newnode-> data);

    newnode-> next = head;
    head = newnode;
    temp->next = head;

}

void at_end()
{
    temp = head;

    newnode= (struct node*) malloc (sizeof (struct node));

    printf("Enter data to insert at the end: ");
    scanf("%d", &newnode->data);
    newnode->next = 0;

    //traversing
    while (temp->next != head)
    {
        temp = temp->next;
    }

    temp->next = newnode;
    temp = temp->next;
    temp->next = head;

    /*or

    temp->next = newnode;
    newnode->next = head;

    */

}

void at_position(int count)
{
    int i=1 , pos=0;

    temp = head;

    newnode= (struct node*) malloc (sizeof (struct node));

    printf("Enter the position: ");
    scanf("%d", &pos);

    printf("Enter data to insert at the position: ");
    scanf("%d", &newnode-> data);
    newnode->next = 0;

    if(pos <=0 || pos > count)
    {
       printf("Invalid Position\n");
    }

    else
    {
        temp=head;
        while(i < pos-1) //we don't know thee address of the position so we are using i for iteration
        {
            temp = temp->next;
            i++;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

}

void after_position(int count)
{
    int i=1 , pos=0;

    temp = head;

    newnode= (struct node*) malloc (sizeof (struct node));

    printf("Enter the position: ");
    scanf("%d", &pos);

    printf("Enter data to insert after the position: ");
    scanf("%d", &newnode-> data);
    newnode->next = 0;

    if(pos <=0 || pos > count)
    {
       printf("Invalid Position\n");
    }

    else
    {
        temp=head;
        while(i < pos) //we don't know thee address of the position so we are using i for iteration
        {
            temp = temp->next;
            i++;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

}

void display()
{
    printf("Your linked list: ");

    if(head==0)
    {
        printf("List is empty.");
    }

    else{

        temp = head;
        while(temp->next != head) //(temp->next != 0) condition for endless printing.
        {
            printf("%d\t", temp->data);
            temp = temp->next;
        }
        printf("%d\t", temp->data);

    }
}

void del_beginning()
{
    if(head==0)
    {
        printf("This list is empty");
    }

    else if(head->next==0)
    {
        temp=head;
        head=0;
        free(temp);
    }

    else
    {
        temp=head;
        head= head->next; //head= temp->next cz both head and temp is pointing to the same thing
        free(temp);
    }
}

void del_end()
{
    temp=head;
    while(temp->next !=0)
    {
        prevnode= temp;
        temp = temp->next;
    }
    if(temp==head)
    {
        head=0;
        free(temp);
    }

    else
    {
        prevnode->next=0;
        free(temp->next);
    }

}

void del_pos()
{
    int i, pos=0;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(pos==1)
    {
        del_beginning();
    }

    else
    {
        temp = head;
        while(i<pos-1)
        {
            temp =temp->next;
            i++;
        }

        nextnode = temp->next;

        temp->next = nextnode->next;

        free(nextnode);
    }

}

void length_of_linked_list()
{

    int count=0;

    temp=head;
    while(temp!=0)
    {
        count ++;
        temp=temp->next;
    }

    printf("Length of linked list: %d", count);
}

void reverse()
{
    prevnode = 0;
    currentnode = nextnode = head;
    while(nextnode != 0)
    {
        nextnode = nextnode-> next;
        currentnode->next = prevnode;
        prevnode = currentnode;
        currentnode = nextnode;
    }

    head = prevnode;

}
