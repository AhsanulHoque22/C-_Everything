/*

Algorithm:
1. Pick element from preorder and creat a node
2. Increment preorder idx;
3. Search for picked element's pos in inorder
4. Call to build left subtree from inorder's O to pos-1
5. Call to build right subtree from inorder pos+1 to n
6. Return the node

*/

/*
1. MAX NODES AT LEVEL L: 2^L (L=0 MEANS ROOT)
2.MAX NODES IN A TREE OF HEIGHT H IS ((2^H) - 1)
3, FOR N NODES, MINIMUM POSSIBLE HEIGHT OR MINIMUM NUMBER OF LEVELS ARE log2(N+1)
A BINARY TREE WUTG L LAVES HAS AT LEAST (log2(N+1) + 1) NUMBER OF LEVELS
*/

#include<iostream>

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

// void preorder(struct node* root)
// {
//     if(root == NULL)
//     {
//         return;
//     }
//     cout << root->data << " ";
//     preorder(root->left);
//     preorder(root->right);
// }

// void postorder(struct node* root)
// {
//     if(root == NULL)
//     {
//         return;
//     }
//     postorder(root->left);
//     postorder(root->right);
//     cout << root->data << " ";
// }

// void inorder(struct node* root)
// {
//     if(root == NULL)
//     {
//         return;
//     }
//     inorder(root->left);
//     cout << root->data << " ";
//     inorder(root->right);
// }

int search(int Inorder[], int start, int end, int curr)
{
    for(int i=start; i<=end; i++)
    {
        if(Inorder[i] == curr)
        {
            return i;
        }
    }

    return -1;
}

node* buildTree(int preorder[], int Inorder[], int start, int end)
{
    static int idx = 0;

    if(start>end)
    {
        return NULL;
    }

    int curr = preorder[idx];
    idx++;

    node* n = new node(curr);
    if(start == end)
    {
        return n;
    }
    int pos = search(Inorder, start, end, curr);
    n->left = buildTree(preorder, Inorder, start, pos-1);
    n->right = buildTree(preorder, Inorder, pos+1, end);
    return n;
}

void inorderPrint(node* root)
{
    if(root ==  NULL)
    {
        return;
    }
    inorderPrint(root->left);
    cout << root->data << " ";
    inorderPrint(root->right);
}

int main()
{
    int preorder[] = {1,2,4,3,5};
    int Inorder[] = {4,2,1,5,3};

    //build tree
    node* root = buildTree(preorder, Inorder, 0, 4); // 0=starting position and 4= n-1 position
    inorderPrint(root);
    return 0;
}