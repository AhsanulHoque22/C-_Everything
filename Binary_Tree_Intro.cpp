/*
1. MAX NODES AT LEVEL L: 2^L (L=0 MEANS ROOT)
2.MAX NODES IN A TREE OF HEIGHT H IS ((2^H) - 1)
3, FOR N NODES, MINIMUM POSSIBLE HEIGHT OR MINIMUM NUMBER OF LEVELS ARE log2(N+1)
A BINARY TREE WUTG L LAVES HAS AT LEAST (log2(N+1) + 1) NUMBER OF LEVELS
*/

#include "bits/stdc++.h"

using namespace std;

struct node{
    int data;
    struct node* left;
    struct node* right;

    node(int val)
    {
        data= val;
        left = NULL;
        right = NULL;
    }
};

void preorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void inorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    struct node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);

    preorder(root);
    cout<< endl;
    postorder(root);
    cout<< endl;
    inorder(root);
    cout<< endl;
    return 0;
}