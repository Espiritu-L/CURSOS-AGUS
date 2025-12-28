#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> sol;
bool ans = true;

void BFS(int nodo){
    queue<int> q;
    q.push(nodo);
    sol[nodo] = 1;

    while(!q.empty())
    {
        int u = q.front(); q.pop();
        for(auto v: adj[u])
        {
            if(sol[v] == 0)
            {
                if(sol[u] == 1)
                    sol[v] = 2;
                else 
                    sol[v] = 1;
                q.push(v);
            }
            else if(sol[u] == sol[v]) 
            {
                ans = false;
                return;
            }
        }
    }

}

int main(){
    cin >> n >> m;
    adj.assign(n+1, {});
    sol.assign(n+1, 0);
    for(int i=0; i<m; i++)
    {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=1; i<=n; i++)
    {
        if(sol[i] == 0)
        {
            BFS(i);
            if(!ans) break;
        }
    }

    if(ans)
    {
        for(int i=1; i<=n; i++)
        {
            cout << sol[i] << " "; 
        }
    }
    else
        cout << "IMPOSSIBLE\n";

}