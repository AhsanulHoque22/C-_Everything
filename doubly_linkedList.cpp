/*

    next _  ->  _ ->   _ -> _  -> _  -> NULL
        |1|    |2|    |3|  |4|   |5|
NULL  <-    <-    <-    <-    <-   previous    

*/



#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;
    node* next;

    node(int val)
    {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

void insertAtHEAD(node* &head, int val)
{
    node* n= new node(val);
    n->next = head;
    if(head!=NULL)
    {
        head->prev = n;
    }

    head = n;
}

void insertAtTAIL(node* &head, int val)
{
    if(head== NULL)
    {
        insertAtHEAD(head, val);
        return;
    }
    node* n = new node(val);
    node* temp = head;

    while(temp->next != NULL)
    {
        temp=temp->next;
    }
    temp->next = n;
    n->prev = temp;
}

void display(node* head)
{
    node* temp = head;
    while (temp!=NULL)
    {
        cout<<temp->data<< "->";
        temp = temp->next;
    }
    cout<< "NULL" << endl;
}

void deleteAtHead(node* head)
{
    node* todelete= head;
    head = head->next;
    head->prev = NULL;

    delete todelete;
}

void deletion(node* &head, int pos)
{
    node* temp = head;
    int count = 1;

    if(pos==1)
    {
        deleteAtHead(head);
        return;
    }

    while(temp!=NULL && count!=pos)
    {
        temp = temp->next;
        count++;
    }

    temp->prev->next = temp->next;
    if(temp->next != NULL){
        temp->next->prev = temp->prev;
    }
    delete temp;
}

int lenght(node *head)
{
    int l=0;
    node* temp = head;
    while(temp!=NULL)
    {
        l++;
        temp = temp->next;
    }
    return l;
}

node* kappend(node* &head, int k)
{
    node* newhead;
    node* newtail;
    node* tail=head;

    int l = lenght(head);
    k=k%l;
    int count = 1;

    while(tail->next!=NULL)
    {
        if(count == l-k)
        {
            newtail = tail;
        }
        if(count == l-k+1)
        {
            newhead = tail;
        }
        tail = tail->next;
        count++;
    }

    newtail->next = NULL;
    tail->next = head;

    return newhead;
}

int main()
{
    node*head = NULL;
    insertAtTAIL (head, 1);
    insertAtTAIL (head, 2);
    insertAtTAIL (head, 3);
    insertAtTAIL (head, 4);
    insertAtTAIL (head, 5);
    display(head);
    //insertAtHEAD (head, 6);
    //display(head);
    //deletion (head, 5);
    //display(head);

    node* newhead = kappend(head, 3);
    display(newhead);

    return 0;
}