#include<stdio.h>

void push(int x);
void pop();
void peek();
void display();


struct node{
    int data;
    struct node *link;
};

struct node *top = 0;
struct node *newnode;
struct node *temp;


void main()
{
    int ch,x;

    do
    {
        printf("Enter choice for operation: \n1) Push a data. \n2) Pop a data. \n3) Print the top of the stack. \n4) Display the stack. \n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                push(x);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            default:
                printf("Invalid choice");
        }
    }while(ch!=0);
}


void push(int x)
{
    printf("enter data:");
    scanf("%d", &x);
    newnode = (struct node*) malloc(sizeof(struct node));

    newnode->data = x;
    newnode->link= top;
    top= newnode;
}


void display()
{
    temp = top;

    if(top==0)
    {
        printf("Stack is empty");
    }

    else
    {
        while(temp != 0)
        {
            printf("%d\t", temp->data);
            temp = temp->link;
        }
    }
}


void peek()
{
    temp= top;

    if(top==0)
    {
        printf("Stack is empty");
    }

    else
    {
        printf("%d\t", temp->data);
    }
}


void pop()
{
    temp=top;

    if(top==0)
    {
        printf("Stack is empty");
    }

    else
    {
        printf("%d", top->data);

        top= top->link; //or top= temp->link
        free(temp);
    }
}
