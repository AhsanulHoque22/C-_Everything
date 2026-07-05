#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *newnode;
struct node *head;
struct node *temp;

void at_position(int count);
void at_end();
void at_beginning();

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
            head = temp = newnode;

        }
        else
        {
            temp->next = newnode;
            temp=newnode;
        }

        printf("Do you want to continue? (1/0)");
        scanf("%d", &choice);
    }

    temp = head;
    while (temp != 0)
    {
        temp = temp->next;
        count++;
    }

    at_position(count);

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

    if(pos <=0 || pos > (count+1))
    {
       printf("Invalid Position\n");
    }

    else if(pos==1)
    {
        newnode-> next = head;
        head = newnode;
    }

    else if(pos==(count+1))
    {
        while (temp->next != 0)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    else
    {
        temp=head;
        while(i < pos-1)
        {
            temp = temp->next;
            i++;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }

    temp = head;
    while (temp != 0)
    {
        printf("%d\t", temp->data);
        temp = temp->next;
    }

}

