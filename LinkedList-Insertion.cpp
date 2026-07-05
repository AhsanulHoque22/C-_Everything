#include<iostream>

using namespace std;

class node{
    public:
    int data;
    node* next;

    node(int val)
    {
        data = val;
        next = NULL;
    }
};

void insertAttail(node* &head, int val)
{
    node* n = new node(val);

    if(head==NULL)
    {
        head = n;
        return;
    }

    node* temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = n;
}

void insertAthead(node* &head, int val)
{
    node* n = new node(val);

    n->next = head;
    head = n;
}

void display(node* head)
{
    node* temp = head;
    while( temp!=NULL)
    {
        cout <<  temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL" <<endl;
}

bool search (node* &head, int key)
{
    node* temp = head;
    while(temp!=NULL)
    {
        if(temp->data == key)
        {
            return true;
        }
        temp = temp->next;
    }
    return false;
}

void deleteAThead (node* &head)
{
    node* todelete = head;
    head = head->next;

    delete todelete;
}

void deletion(node* &head, int val)
{
    if(head == NULL)//no node
    {
        return;
    }

    if(head->next == NULL)//only one node
    {
        deleteAThead(head);
        return;
    }

    node* temp = head;

    while(temp->next->data!=val) //the previous node of the node we wanrt to delete
    {
        temp = temp->next;
    }

    node* todelete = temp->next;
 
    temp->next = temp->next->next;

    delete todelete;
}

node* reverseIT(node* &head) //iterative way //reterning the new head of the linked list
{
    node* previous = NULL;
    node* current = head;
    node* nextptr = head-> next;

    while(current!=NULL)
    {
        nextptr = current->next;
        current->next = previous;

        previous = current;
        current = nextptr;
    }

    return previous;//this is our new head
    
}

node* reverseREC (node* head)
{
    if(head== NULL || head->next==NULL)
    {
        return head;
    }
    node* newhead = reverseREC (head->next);
    head->next->next = head;
    head->next = NULL;

    return newhead;

    //complexity O(n)
}

node* reverseKNodes (node* head, int k)
{
    node* prevptr = NULL;
    node* currptr = head;
    node* nextptr;

    int count = 0;
    while(currptr != NULL && count < k)
    {
        nextptr = currptr->next;
        currptr->next = prevptr;
        prevptr = currptr;
        currptr = nextptr;
        count++;
    }

    if(nextptr != NULL)
    {
        head->next = reverseKNodes(nextptr , k);
    }
    
    return prevptr;
}

void makeCYCLE(node* &head, int pos)
{
    node* temp = head;
    node* startNode;

    int count = 1;
    while(temp->next!= NULL)
    {
        if(count == pos)
        {
            startNode = temp;
        }
        temp = temp->next;
        count++;
    }
    temp->next = startNode;
}

/*
Floyd's Algorithm
Hare and Tortoise Algorithm

We maintain two pointers fast(hare) and slow(tortoise). fast moves one step and fast moves two steps at a time. and in the linked list
if ever fast and slow points to the same node than it means that there is a cycle present.

*/
bool detectCYCLE (node* &head)
{
    node* slow;
    node* fast;

    while(fast!= NULL && fast->next!= NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(fast==slow)
        {
            return true;
        }
    }
    return false;
}

void removeCYCLE (node* &head)
{
    node* slow= head;
    node* fast= head;
    do
    {
        slow=slow->next;
        fast=fast->next->next;
    }while(slow!=fast);

    fast=head;
    while(slow->next!=fast->next)
    {
        slow=slow->next;
        fast=fast->next;
    }

    slow->next= NULL; //cycle removed
}

int main()
{
    node* head = NULL;
    insertAttail (head, 1);
    insertAttail (head, 2);
    insertAttail (head, 3);
    insertAttail (head, 4);
    insertAttail (head, 5);
    insertAttail (head, 6);
    insertAttail (head, 7);
    insertAttail (head, 8);
    insertAttail (head, 9);
    insertAttail (head, 10);
    display (head);
    insertAthead (head , 6);
    display (head);
    cout << search (head, 3) << endl;
    deleteAThead (head);
    display (head);
    deletion (head, 4);
    display (head);

    //node* newhead = reverseIT(head);
    //display(newhead);

    //node* newheadREC = reverseREC(head);
    //display(newheadREC);

    //node* newheadk = reverseKNodes(head, 2);
    //display(newheadk);

    makeCYCLE(head, 3);
    //display(head);

    cout<<detectCYCLE(head)<<endl;
    removeCYCLE(head);
    display(head);
    cout<<detectCYCLE(head)<<endl;
}