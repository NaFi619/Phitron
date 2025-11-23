#include <bits/stdc++.h>
using namespace std;

int main()
{
    int node, edge;
    cin >> node >> edge;
    int arr[node];
    vector<int> adj_list[node];
    while (edge--)
    {
        int u, v;
        cin >> u >> v;
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }
    for (int i = 0; i < node; i++)
    {
        cout << i << "->" << " ";
        for (int x : adj_list[i])
        {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}