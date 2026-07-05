#include"bits/stdc++.h"
using namespace std;

#define vi vector<int>
#define vvi vector<vi>
#define pii pair<int, int>
#define vii vector<pii>
#define rep(i,a,b) for(int i = a; i<b; i++)
#define ff first
#define ss second
#define setBits(x) builtin_popcount(x)

const int N = 1e5+2, MOD = 1e9+7;
vi adjLIST[N];

signed main()
{
    int vertices, edges;
    cin >> vertices >> edges;

    vvi adjMatrix(vertices+1, vi(vertices+1,0));

    rep(i,0,edges)
    {
        int x,y;
        cin >> x >> y;

        adjMatrix[x][y] = 1;
        adjMatrix[y][x] = 1;
    }

    cout << "adjacency matrix of above graph is given by : " << endl;

    rep(i,1,vertices+1)
    {
        rep(j,1,vertices+1)
        {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

    int p,q;

    cout << "enter vertices to check if there is any endge between them: " << endl;
    cin >> p >>q;
    //checking is there is any edge
    if(adjMatrix[p][q] == true)
    {
        cout<< "there is an edge between " << p << " & " << q << endl;
    }
    else
    {
        cout << "No edge" << endl;
    }

    cout << endl << endl;

    //adjacency list

    cin >> vertices >> edges;

    rep (i , 0, edges)
    {
        int x,y;
        cin >> x >> y;

        adjLIST[x].push_back(y);
        adjLIST[y].push_back(x);
    }

    cout << "adjacency list of above graph is given by : " << endl;
    rep(i,1,vertices+1)
    {
        cout << i << " -> ";
        for(int x: adjLIST[i]){
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}

/*

for(int x: adjLIST[i]){
    cout << x << " ";
}

instead of this we can write

vector<int> :: iterator it;
for(it = adjLIST[i].begin() ; it != adjLIST[i].end[] ; it++)
{
    cout << *it << " ";
}

*/