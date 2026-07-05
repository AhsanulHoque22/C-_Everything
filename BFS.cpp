// // #include<iostream>
// // using namespace std;

// // #define n 400
// // class queue{

// //     int* arr;
// //     int front;
// //     int back;
    
// //     public:
// //     queue()
// //     {
// //         arr = new int[n];
// //         front=-1;
// //         back=-1;
// //     }
    
// //     void push(int x)
// //     {
// //         if(back==n-1)
// //         {
// //             cout<<"Queue overflow" <<endl;
// //             return;
// //         }
// //         back++;
// //         arr[back] = x;
        
// //         if (front == -1)
// //         {
// //             front++;
// //         }
// //     }
    
// //     void pop()
// //     {
// //         if(front==-1 || front>back)
// //         {
// //             cout << "No elements in queue" << endl;
// //             return;
// //         }
        
// //         front++;
// //     }
    
// //     int peek()
// //     {
// //        if(front==-1 || front>back)
// //        {
// //            cout << "No elements in queue" << endl;
// //            return -1;
// //        }
       
// //        return arr[front];
// //     }
    
// //     bool empty()
// //     {
// //         if(front==-1 || front>back)
// //         {
// //             return true;
// //         }
        
// //         return false;
// //     }

// // };

// // int main()
// // {
// //     queue q;
// //     int u, i =1;
// //     int visited[7] = {0,0,0,0,0,0,0};

// //     int a[7][7] = {
// //         {0,1,1,1,0,0,0},
// //         {1,0,1,0,0,0,0},
// //         {1,1,0,1,1,0,0},
// //         {1,0,1,0,1,0,0},
// //         {0,0,1,1,0,1,1},
// //         {0,0,0,0,1,0,0},
// //         {0,0,0,0,1,0,0},        
// //     };

// //     cout << i;
// //     visited[i] = 1;
// //     q.push(i);

// //     while(!q.empty())
// //     {
// //         int node = q.peek();
// //         for(int j = 0; j<7; j++)
// //         {
// //             if(a[node][j] == 1 && visited[j] == 0)
// //             {
// //                 cout << j;
// //                 visited[j] = 1;
// //                 q.push(j);
// //             }
// //         }
// //     }
// // }

// #include <iostream>  
// #include <vector>  
// #include <queue>  
// using namespace std;  
// // This function performs a BFS search on a graph represented as an adjacency list.  
// // The graph is assumed to be undirected.  
// //  
// // Parameters:  
// // - adj_list: a vector of vectors representing the adjacency list of the graph  
// // - start: the index of the starting vertex  
// // - target: the index of the target vertex (optional)  
// //  
// // Returns:  
// // - a vector of integers representing the BFS traversal order of the graph,  
// //   starting from the start vertex  
// // - an empty vector if the target vertex is not found (when the target is specified)  
// vector<int> bfs(const vector<vector<int>>& adj_list, int start, int target = -1)  
// {  
//     int n = adj_list.size();  
//     vector<bool> visited(n, false);  // a boolean array to track visited vertices  
//     vector<int> order;  // a vector to store the BFS traversal order  
  
//     queue<int> q;  // a queue to hold the vertices to be visited  
//     q.push(start);  // add the starting vertex to the queue  
//     visited[start] = true;  // mark the starting vertex as visited  
//     while (!q.empty())  
//     {  
//         int u = q.front();  // get the next vertex in the queue  
//         q.pop();  // remove the vertex from the queue  
  
//         order.push_back(u);  // add the vertex to the traversal order  
  
//         // add all the unvisited neighbors of u to the queue  
//         for (int v : adj_list[u])  
//         {  
//             if (!visited[v])  
//             {  
//                 q.push(v);  
//                 visited[v] = true;  
//             }  
//         }  
//     }  
//     if (target != -1 && !visited[target])  
//     {  
//         // the target vertex was not found, return an empty vector  
//         return {};  
//     }  
//     return order;  
// }  
// int main()  
// {  
//     // create an adjacency list for a graph with 5 vertices  
//     vector<vector<int>> adj_list = {  
//         {1, 2},  // vertex 0 has neighbors 1 and 2  
//         {0, 3, 4},  // vertex 1 has neighbors 0, 3, and 4  
//         {0, 4},  // vertex 2 has neighbors 0 and 4  
//         {1, 4},  // vertex 3 has neighbors 1 and 4  
//         {1, 2, 3}  // vertex 4 has neighbors 1, 2, and 3  
//     };  
//     // perform a BFS search starting from vertex 0  
//     vector<int> order = bfs(adj_list, 0);  
//     // print the traversal order  
//     cout << "BFS traversal order: ";  
//     for (int i : order)  
//     {  
//         cout << i << " ";  
//     }  
//     cout << endl;  
  
//     return 0;  
// }  

#include "bits/stdc++.h"
using namespace std;

const int N = 1e5+2;
bool visited[N];
vector<int> adjLIST[N];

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

    queue<int> q;
    q.push(1);
    visited[1] = true;

    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        cout << node << endl;

        vector <int> :: iterator it;
        for(it = adjLIST[node].begin(); it!=adjLIST[node].end(); it++)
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