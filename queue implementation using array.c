/*
first in first out...or... last in last out
ADT= abstract data type

insertion will be performed from rear/ tail == enqueue
deletion will be performed from head / front == dequeue
*/

#include<stdio.h>

#define N 5
int queue[N];
int front =-1;
int rear =-1;

void enqueue(int x);
void dequeue();
void display();
void peek();

void enqueue(int x)
{
    if(rear==N-1)
    {
        pritnf("Overflow");
    }
    else if(front==-1 & rear==-1)
    {
        front=rear=0;
        queue[rear]=x;
    }
    else
    {
        rear++;
        queue[rear]=x;
    }
}


void dequeue()
{
    if(front==-1 && rear==-1)
    {
        printf("Queue is empty");
    }
    else if (front=rear)
    {
        front=rear=-1
    }
    else
    {
        printf("The dequeued element from the queue is: %d", queue[front]);
        front++;
    }
}

void display()
{
    int i;
    if(front==-1 && rear==-1)
    {
        printf("Queue is empty");
    }
    else
    {
        for(i=front; i<rear+1; i++)
        {
            printf("%d", queue[i]);
        }
    }
}

void peek()
{
    if(front==-1 && rear==-1)
    {
        printf("Queue is empty");
    }
    else
    {
        printf("%d", queue[front]); //front will never move
    }
}
