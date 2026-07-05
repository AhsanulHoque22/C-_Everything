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
struct node *currentnode;
struct node *prevnode;
struct node *nextnode;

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

    reverse();

    printf("The reversed link list: ");

    temp = head;
    while (temp != 0)
    {
        printf("%d\t", temp->data);
        temp = temp->next;
    }

}
