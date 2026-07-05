#include<stdio.h>
#include<stdlib.h>

void creat();
void display();
void length_of_linked_list();
void at_beginning();
void at_end();
void at_position(int count);
void after_position(int count);
void del_beginning();
void del_end();
void del_position();

struct node{
    int data;
    struct node *next;
    struct node *previous;
};

struct node *head;
struct node *tail;
struct node *newnode;
struct node *temp;
struct node *tempc;
struct node *tempn;


int main()
{
    int count=0, pos=0;

    creat();
    display();

    temp = head;
    while (temp != 0)
    {
        temp = temp->next;
        count++;
    }

    printf("\n");
    length_of_linked_list();
    printf("\n");
    at_beginning();
    printf("\n");
    display();
    printf("\n");
    at_end();
    printf("\n");
    display();
    printf("\n");
    del_beginning();
    printf("\n");
    display();
    printf("\n");
    del_end();
    printf("\n");
    display();
    printf("\n");
}


void creat()
{
    head = 0;
    int choice = 1;

    while(choice==1)
    {
        newnode = (struct node*) malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode -> previous = 0;
        newnode -> next = 0;

        if (head == 0)
        {
            head = temp = tail = newnode;
        }

        else
        {
            temp -> next = newnode;
            tail -> next = newnode;
            newnode -> previous = temp;
            temp = newnode;
            tail = newnode;
        }

        printf("Do you want to continue? (1/0)");
        scanf("%d", &choice);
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


void display()
{
    printf("Your linked list: ");

    temp=head;
    while(temp!=0)
    {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
}


void at_beginning()
{
    newnode = (struct node * ) malloc (sizeof(struct node));

    printf("Enter data to insert at beginning: ");
    scanf("%d", &newnode -> data);

    newnode -> previous = 0;
    newnode -> next = 0;

    head -> previous = newnode;
    newnode -> next = head;
    head = newnode;
}


void at_end()
{
    newnode = (struct node * ) malloc (sizeof(struct node));

    printf("Enter data to insert at end: ");
    scanf("%d", &newnode -> data);

    newnode -> previous = 0;
    newnode -> next = 0;

    tail -> next = newnode;
    newnode -> previous = tail;
    tail = newnode;
}


void at_position(int count)
{
    int i=1 , pos=0;

    temp = head;

    newnode= (struct node*) malloc (sizeof (struct node));

    newnode -> previous = 0;
    newnode -> next = 0;

    printf("Enter the position: ");
    scanf("%d", &pos);

    printf("Enter data to insert after the position: ");
    scanf("%d", &newnode-> data);
    newnode->next = 0;

    temp = head;

    if(pos <=0 || pos > count)
    {
       printf("Invalid Position\n");
    }

    else if (pos==1)
    {
        at_beginning();
    }

    else if (pos==count)
    {
        at_end();
    }

    else
    {
        while (i< pos-1)
        {
            temp=temp->next;
            i++;
        }

        newnode->previous = temp;
        newnode->next = temp->next;
        temp->next = newnode;
        newnode->next->previous = newnode;
    }
}


void after_position(int count)
{
    int i=1 , pos=0;

    temp = head;

    newnode= (struct node*) malloc (sizeof (struct node));

    newnode -> previous = 0;
    newnode -> next = 0;

    printf("Enter the position: ");
    scanf("%d", &pos);

    printf("Enter data to insert after the position: ");
    scanf("%d", &newnode-> data);
    newnode->next = 0;

    temp = head;

    if(pos <=0 || pos > count)
    {
       printf("Invalid Position\n");
    }

    else if (pos==count)
    {
        at_end();
    }

    else
    {
        while (i < pos)
        {
            temp=temp->next;
            i++;
        }

        newnode->previous = temp;
        newnode->next = temp->next;
        temp->next = newnode;
        newnode->next->previous = newnode;
    }
}


void del_beginning()
{
    if(head==0)
        printf("List is empty!");

    else if(head==tail)
    {
        head=tail=0;
        free(temp);
    }

    else
    {
        temp=head;
        head= head->next;
        head->previous=0;
        free(temp);
    }
}


void del_end()
{
    if(tail==0 || head==0)
        printf("List is empty!");

    else if(head==tail)
    {
        head=tail=0;
        free(temp);
    }

    else
    {
        temp=tail;
        tail->previous->next=0;
        tail=tail->previous;
        free(temp);
    }
}


void del_position()
{
    int pos,i=1;

    printf("Enter the position to delete: ");
    scanf("%d", &pos);

    temp=head;

    if(pos==1)
        del_beginning();
    else if (pos==count)
        del_end();
    else
    {
        while(i<pos)
        {
            temp=temp->next;
            i++;
        }

        temp->previous->next= temp->next;
        temp->next->previous = temp->previous;
        free(temp);
    }
}


void reverse()
{

}
