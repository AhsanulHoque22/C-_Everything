#include<iostream>
#include<climits>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;

    node(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
};

node*  insertBST(node* root, int val)
{
    if(root==NULL)
    {
        return new node(val);
    }
    if(val < root->data)
    {
        root->left = insertBST(root->left, val);
    }
    if(val > root->data)
    {
        root->right = insertBST(root->right, val);
    }
    return root;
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

void printpreorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    printpreorder(root->left);
    printpreorder(root->right);
}

node* search(node* root, int key) // time complexity O(log n)
{
    if(key == NULL)
    {
        return NULL;
    }

    if(root->data == key)
    {
        return root;
    }

    //data > key
    if(root->data > key)
    {
        return search(root-> left, key);
    }

    //data < key
    return search(root-> right, key);
    
}

node* inorderSuccessor(node* root)
{
    node* curr = root;
    while(curr && curr->left != NULL)
    {
        curr = curr->left;
    }

    return curr;
}

node* deleteInBST(node* root, int key)
{
    if(key < root-> data)
    {
        root->left = deleteInBST(root->left, key);
    }

    else if(key > root-> data)
    {
        root->right = deleteInBST(root->right, key);
    }

    else
    {
        if(root->left == NULL)
        {
            node* temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL)
        {
            node* temp = root->left;
            free(root);
            return temp;
        }

        node* temp = inorderSuccessor(root->right);
        root->data = temp->data;
        root->right = deleteInBST(root->right , temp->data);
    }

}

node* BSTfromPreorder(int preorder[], int* preorderIDX, int key, int min, int max, int n)
{
    if(*preorderIDX >= n)
    {
        return NULL;
    }
    node* root = NULL;

    if(key > min && key < max)
    {
        root = new node(key);
        *preorderIDX = *preorderIDX + 1;

        if(*preorderIDX < n)
        {
            root->left = BSTfromPreorder(preorder, preorderIDX, preorder[*preorderIDX], min, key, n);
        }
        if(*preorderIDX < n)
        {
            root->right = BSTfromPreorder(preorder, preorderIDX, preorder[*preorderIDX], key, max, n);
        }
    }

    return root;
}

bool isBST(node* root, node* min = NULL, node* max = NULL)//max and min allowed value //time complexity O(N)
{
    if(root == NULL)
    {
        return true;
    }

    if(min != NULL && root->data <= min->data)
    {
        return false;
    }

    if(max != NULL && root->data >= max->data)
    {
        return false;
    }

    bool leftvalid = isBST(root->left, min, root);
    bool rightvalid =  isBST(root->right, root, max);

    return leftvalid && rightvalid;
}

int main()
{
    node *root = NULL;
    root = insertBST(root, 5);
    insertBST(root, 1);
    insertBST(root, 3);
    insertBST(root, 4);
    insertBST(root, 2);
    insertBST(root, 7);

    inorder(root);
    //inorder of BST is always sorted

    cout << endl;

    if(search (root, 7) == NULL)
    {
        cout << "Key doesn't exist" << endl;
    }

    else
    {
        cout << "Key exist" << endl;
    }

    root = deleteInBST(root,5);
    inorder(root);

    cout << endl;

    int preorder[] = {10,2,1,13,11};
    int n= 5;
    int preorderIDX;
    node* root1 = BSTfromPreorder(preorder, &preorderIDX, preorder[0], INT_MIN, INT_MAX, n);
    inorder(root1);
    cout << endl;
    printpreorder(root1);
    cout << endl;

    if(isBST(root, NULL, NULL))
    {
        cout << "Valid BST" << endl;
    }
    else
    {
        cout << "Invalid BST" << endl;
    }

    return 0;
}