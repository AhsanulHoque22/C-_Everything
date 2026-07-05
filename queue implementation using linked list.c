#include<stdio.h>

void enqueue(int x);
void dequeue();
void peek();
void display();

struct node{
    int data;
    struct node *next;
};

struct node *front = 0;
struct node *rear = 0;
struct node *newnode;
struct node *temp;

void enqueue(int x)
{
    newnode= (struct node*) malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=0;

    if(front == 0 && rear==0)
    {
        front=rear=newnode;
    }
    else
    {
        rear->next=newnode;
        rear=newnode;
    }
}

void display()
{
    printf("Your queue: ");
    temp = front;

    if(front==0 && rear==0)
    {
        printf("Queue is empty");
    }
    else
    {
        while(temp != 0)
        {
            printf("%d\t", temp->data);
            temp = temp->next;
        }
    }
}

void dequeue()
{
    temp=front;
    if(front==0 && rear==0)
    {
        printf("Queue is empty");
    }
    else
    {
        printf("The dequeued element is: %d", front->data);
        front= front->next;
        free(temp);
    }
}

void peek()
{
    if(front==0 && rear==0)
    {
        printf("Queue is empty");
    }
    else
    {
        printf("%d", front->data);
    }
}
