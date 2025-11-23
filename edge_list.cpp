#include <bits/stdc++.h>
using namespace std;

int main()
{
    int node, edge;
    cin >> node >> edge;
    vector<pair<int, int>> edge_list;
    while (edge--)
    {
        int u, v;
        cin >> u >> v;
        edge_list.push_back({u, v});
    }
    for (pair<int, int> p : edge_list)
    {
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}