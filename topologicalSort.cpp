//cannot get top sort in circular graph
#include "bits/stdc++.h"
using namespace std;

int main()
{
    int N, vertices , edges;
    cin >> vertices >> edges;
    int count = 0;

    vector<vector<int>> adjLIST[N];
    vector<int> indeg(N,0);

    int x,y;
    for(int i=0; i<edges; i++)
    {
        cin >> x >> y;

        adjLIST[x].push_back(y); //pushback means adding in the last
        indeg[y]++;
    }

    queue<int> q;
    for(int i = 0; i<n; i++)
    {
        if(indeg[i] == 0)
        {
            q.push(i);
        }
    }

    while(!q.empty())
    {
        count++;
        int x = q.front();
        q.pop();
        cout << x << " ";
        for(auto it : adjLIST[x])
        {
            indeg[it]--;
            if(indeg[it] == 0)
            {
                q.push(it);
            }
        }
    }
    return 0;
}