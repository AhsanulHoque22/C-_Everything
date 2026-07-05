#include<stdio.h>
#include<stdlib.h>
void main()
{
    struct node
    {
        int data;
        struct node *next;
    };
    struct node *head;
    struct node *newnode;
    struct node *temp;
    head=NULL;
    int choice=1;
    while(choice==1)
    {
        newnode = (struct node*) malloc(sizeof(struct node));
        printf("Enter Data: ");
        scanf("%d", &newnode->data);
        newnode->next=0;
        if(head==0){
            head=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
        printf("Do you want to continue (0=no, 1=yes)?");
        scanf("%d", &choice);
        //if(choice==0)
        //break;
    }
    temp=head;
    while(temp!=0)
    {
        printf("%d\t",temp->data);
        temp=temp->next;
    }

    return 0;

}
