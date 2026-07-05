#include "bits/stdc++.h"
using namespace std;

const int N = 1e5+2;
bool visited[N];
vector<int> adjLIST[N];

void dfs(int node)
{   
    //preorder
    visited[node] = 1;
    //cout << node << " "; //prints preorder

    //cout << endl;

    //inorder
    vector<int> :: iterator it;

    for(it = adjLIST[node].begin() ; it != adjLIST[node].end() ; it++)
    {
        if(visited[*it]);
        else
        {
            dfs(*it);
        }
    }

    //postorder
    cout << node << " ";
    cout << endl;
}

int main()
{
    for(int i= 0; i< N; i++)
    {
        visited[i] = 0;
    }

    int vertices , edges;
    cin >> vertices >> edges;

    int x,y;
    for(int i=0; i<edges; i++)
    {
        cin >> x >> y;

        adjLIST[x].push_back(y); //pushback means adding in the last
        adjLIST[y].push_back(x);
    }

    dfs(1);

    return 0;
}