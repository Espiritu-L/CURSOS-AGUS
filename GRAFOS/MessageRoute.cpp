#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;
vector<int> a;

void BFS(int nodo){
    queue<int> q;
    q.push(nodo);
    vis[nodo] = true;
    a[nodo] = -1;
    while(!q.empty())
    {
        int u = q.front(); q.pop();
        for(auto v : adj[u])
        {
            if(!vis[v])
            {
                q.push(v);
                vis[v] = true;
                a[v] = u;
            }
        }
    }
}
int main(){
    int n, m; cin >> n >> m;

    adj.assign(n+1, {});
    vis.assign(n+1, false);
    a.assign(n+1, -1);

    for(int i=0; i<m; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    BFS(n);
    if(!vis[1])
    {
        cout << "IMPOSSIBLE\n";  return 0;  
    }

    vector<int> a1;

    for(int i=1; i != -1; i = a[i]) a1.push_back(i);

    cout << a1.size() << '\n';
    for(int x : a1)
    {
        cout << x << ' ';
    }
}