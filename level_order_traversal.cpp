#include<iostream>
#include<queue>
using namespace std;

struct node{
    int data;
    node* right;
    node* left;

    node(int val)
    {
        data= val;
        left= NULL;
        right= NULL;
    }
};

void printLevelOrder(node* root)
{
    if(root == NULL)
    {
        return;
    }

    queue<node*> q;
    q.push(root);
    q.push(NULL); // end of 0th level

    while(!q.empty())
    {
        node* n = q.front();
        q.pop();
        if(n!= NULL)
        {
            cout << n->data << " ";
            if(n->left)
            {
                q.push(n->left);
            }
            if(n->right)
            {
                q.push(n->right);
            }
        }

        else if(!q.empty())
        {
            q.push(NULL);
        }
    }
}

int sumAt_kth_level(node* root, int k)
{
    if(root == NULL)
    {
        return -1;
    }

    queue<node*> q;
    q.push(root);
    q.push(NULL); // end of 0th level

    int level = 0;
    int sum = 0;

    while(!q.empty())
    {
        node* n = q.front();
        q.pop();

        if(n!= NULL)
        {
            if(level == k)
            {
                sum+= n->data;
            }
            if(n->left)
            {
                q.push(n->left);
            }
            if(n->right)
            {
                q.push(n->right);
            }
        }

        else if(!q.empty())
        {
            q.push(NULL);
            level++;
        }
    }

    return sum;
}

int countNodes(node* root)
{
    if(root == NULL)
    {
        return 0;
    }
    return countNodes(root->left) + countNodes(root->right) + 1;
}

int sum_ofAllNodes(node* root)
{
    if(root == NULL)
    {
        return 0;
    }
    return sum_ofAllNodes(root->left) + sum_ofAllNodes(root->right) + root->data;
}

int height(node* root) //time complexity O(n);
{
    if (root == NULL)
    {
        return 0;
    }
    
    int lheight = height(root->left);
    int rheight = height(root->left);
    return max(lheight,rheight)+1;
}

int diameter(node* root) //time complexity O(n^2)
{
    if(root == NULL)
    {
        return 0;
    }
    int lheight = height(root->left);
    int rheight = height(root->right);
    int currDiameter = lheight + rheight + 1;

    int ldiameter = diameter(root->left);
    int rdiameter = diameter(root->right);

    return max(currDiameter,max(ldiameter,rdiameter));
}

//optimized diameter function
int opp_diameter(node* root, int* height) //time complexity O(n)
{
    if(root == NULL)
    {
        *height = 0;
        return 0;
    }
    int lh= 0, rh=0;
    int ld = opp_diameter(root->left, &lh);
    int rd = opp_diameter(root->right, &rh);

    int currDiameter = lh + rh + 1;
    *height = max(lh,rh) + 1;

    return max(currDiameter,max(ld,rd));
}

void sumReplace(node* root)
{

    if(root == NULL)
    {
        return;
    }
    sumReplace(root->left);
    sumReplace(root->right);

    if(root->left != NULL)
    {
        root->data += root->left->data;
    }

    if(root->right != NULL)
    {
        root->data += root->right->data;
    }
}

void preorder(struct node* root) //time complexity O(n)
{
    if(root == NULL)
    {
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

bool isBalanced(node* root) //time complexity O(n^2)
{
    if(root == NULL)
    {
        return true;
    }

    if(isBalanced(root->left) == false)
    {
        return false;
    }

    if(isBalanced(root->right) == false)
    {
        return false;
    }

    int lh = height(root->left);
    int rh = height(root->right);

    if(abs(lh-rh) <= 1)
    {
        return true;
    }

    else
    {
        return false;
    }
}

//optimized method
bool opp_isBalanced(node* root, int* height) // time complexity O(n)
{
    if(root == NULL)
    {
        return true;
    }
    int lh = 0, rh = 0;

    if (opp_isBalanced(root->left , &lh) == false)
    {
        return false;
    }

    if (opp_isBalanced(root->right , &rh) == false)
    {
        return false;
    }

    *height = max(lh,rh) + 1;

    if(abs(lh-rh) <= 1)
    {
        return true;
    }

    else
    {
        return false;
    }
}

void rightview(node* root) //time complexity O(N)
{
    if(root== NULL)
    {
        return;
    }

    queue<node*> q;
    q.push(root);

    while(!q.empty())
    {
        int n = q.size();
        for(int i=0; i<n; i++)
        {
            node* curr = q.front();
            q.pop();

            if(i==n-1)
            {
                cout << curr->data << " ";
            }

            if(curr->left!= NULL)
            {
                q.push(curr->left);
            }

            if(curr->right!= NULL)
            {
                q.push(curr->right);
            }
        }
    }
}

void leftview(node* root) //time complexity O(N)
{
    if(root== NULL)
    {
        return;
    }

    queue<node*> q;
    q.push(root);

    while(!q.empty())
    {
        int n = q.size();
        for(int i=0; i<n; i++)
        {
            node* curr = q.front();
            q.pop();

            if(i==1) //change here
            {
                cout << curr->data << " ";
            }

            if(curr->left!= NULL)
            {
                q.push(curr->left);
            }

            if(curr->right!= NULL)
            {
                q.push(curr->right);
            }
        }
    }
}

// shortest distance between two nodes
// stretagy:
// 1. find LCA(lowest common ancestor)
// 2. find distance of n1(d1) & n1(d1) from LCA
// 3. return(d1+d2);

node* LCA(node* root, int n1, int n2)
{
    if(root == NULL)
    {
        return NULL;
    }

    if(root->data == n1 || root->data == n2)
    {
        return root;
    }
    node* left = LCA(root->left , n1, n2);
    node* right = LCA(root->right, n1, n2);

    if(left != NULL && right != NULL)
    {
        return root;
    }

    if(left == NULL && right == NULL)
    {
        return root;
    }
    
    if(left != NULL)
    {
        return LCA(root->left , n1, n2);
    }
    return LCA(root->right, n1, n2);
}

int findDistance(node* root, int k, int dist)
{
    if(root == NULL)
    {
        return -1;
    }
    if(root->data == k)
    {
        return dist;
    }
    int left =  findDistance(root->left, k, dist+1);
    if(left!=-1)
    {
        return left;
    }
    return findDistance(root->right, k, dist+1);
}

int diatanceBETWEENnodes(node* root, int n1, int n2)
{
    node* lca = LCA(root, n1, n2);

    int d1 = findDistance(lca, n1, 0);
    int d2 = findDistance(lca, n2, 0);

    return d1+d2;
}

int main()
{
    node *root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    printLevelOrder(root);
    cout << endl;

    cout << sumAt_kth_level(root , 2) <<  endl;
    cout << countNodes(root) <<  endl;
    cout << sum_ofAllNodes(root) <<  endl;
    cout << height(root) << endl;
    cout << diameter(root) << endl;

    int height = 0;
    cout << opp_diameter(root , &height) << endl;

    preorder(root);

    cout << endl;

    sumReplace(root);
    preorder(root);

    cout << endl; 

    if(isBalanced(root))
    {
        cout<< "Balanced Tree" << endl;
    }
    else
    {
        cout<< "Unbalanced Tree" << endl;
    }

    int Height = 0;
    if(opp_isBalanced(root , &Height))
    {
        cout<< "Balanced Tree" << endl;
    }
    else
    {
        cout<< "Unbalanced Tree" << endl;
    }

    rightview(root);
    cout<< endl;
    leftview(root);
    cout<< endl;

    cout << diatanceBETWEENnodes(root , 4, 7) << endl;

    return 0;
}

