#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

int main()
{
    struct node *head, *newnode, *temp;
    head= NULL;
    int choice=1;
    while (choice==1)
    {
        newnode= (struct node* )malloc(sizeof(struct node));
        printf("Enter Data: ");
        scanf("%d", &newnode->data);
        newnode->next=0;

        if(head==0){
            head=temp=newnode;
        }
        else{
            temp->next= newnode;
            temp= newnode;
        }
        printf("Do you want to continue(0,1)?");
        scanf("%d", &choice);
    }

    temp=head;
    while(temp!=0){
        printf("%d\t", temp->data);
        temp=temp->next;
    }

    printf("\n");

    //insertion in beginning
    struct new{
        int data;
        struct new *next;
    };

    struct new *beg;

    beg= (struct new *) malloc (sizeof(struct new));
    printf("Enter data to insert in the beginning: ");
    scanf("%d", &beg->data);
    beg->next = head;
    head= beg;

    temp=head;
    while(temp!=0){
        printf("%d\t", temp->data);
        temp=temp->next;
    }

    //insertion at the end

    struct new2{
        int data;
        struct new2 *next;
    };

    struct new2 *end;

    end = (struct new2*) malloc(sizeof(struct new2));
    printf("Enter data to insert in the end: ");
    scanf("%d", &end->data);
    end->next =0;

    temp =head;
    while(temp->next!=0){
        temp=temp->next;
    }
    temp->next= end;

    temp=head;
    while(temp!=0){
        printf("%d\t", temp->data);
        temp=temp->next;
    }

}

