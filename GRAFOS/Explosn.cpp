#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;

int BFS(int nodo){
    int ans = 0;
    queue<int> q;
    q.push(nodo);

    vis[nodo] = true;

    while(!q.empty())
    {
        int u = q.front(); q.pop();

        for(auto v : adj[u])
        {
            if(!vis[v])
            {
                ans++;
                q.push(v);
                vis[v] = true;
            }
        }
    }

    return ans;
}
int main(){
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        adj.assign(n+1, {});
        vis.assign(n+1, false);

        for(int i=0; i<n; i++)
        {
            int v; cin >> v;
            adj[i].push_back(v);
        }

        int ans = 0;

        for(int i=1; i<=n; i++)
        {
            if(!vis[i])
            {
                ans += BFS(i);
            }
        }

        cout << ans << '\n';
    }

}