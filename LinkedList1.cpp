#include<bits/stdc++.h>
using namespace std;

struct node
{
  int data;
  struct node *next;
};

struct node *head, *newnode, *temp;

int main()
{
  int choice =1;
  head = 0;

  while(choice==1)
  {
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode-> next = 0;
    if (head == 0) {                                     //head == 0 means this is the first node that is being created
      head = temp = newnode;                                              //assigning values to 'em all

    }
    else{
    temp=temp->next;
    temp->next = newnode;
    }

    printf("Do you want to continue? (1/0)");
        scanf("%d", &choice);
  }
  
  while(temp!= NULL)
  {
  temp = head;
  cout << temp->data << " "; 
  temp = temp->next;
  } 
  cout  << endl;
  return 0;
}
