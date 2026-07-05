#include "bits/stdc++.h"
using namespace std;

#define N 1000000
bool visited[N];
vector<int> adj[N];

int main()
{
    for(int i = 0; i <= N; i++)
    {
        visited[i] = 0;
    }

    int vertices, edges;
    cin >> vertices >> edges;


    int x, y;
    for(int i=0; i<edges; i++)
    {
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    queue<int> q;
    q.push(1);
    visited[1] = true;

    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        cout << node << endl;

        vector <int> :: iterator it;
        for(it = adj[node].begin(); it!=adj[node].end(); it++)
        {
            if(!visited[*it])
            {
                visited[*it] = 1;
                q.push(*it);
            }
        }
    }
    return 0;
}

