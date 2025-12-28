#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >> n >> m;
    int mx = 2 * max(n, m);
    
    vector<int> vis(mx, false);
    vector<int> lvl(mx);

    queue<int> q;

    vis[n] = true;
    lvl[n] = 0;

    q.push(n);

    while(!q.empty())
    {
        int v = q.front(); q.pop();

        if(2 * v < mx && !vis[2 * v])
        {
            vis[2*v] = true;
            lvl[2*v] = lvl[v] + 1;
            q.push(2*v);
            if(2 * v == m) break;
        }

        if(v - 1 > 0 && !vis[v - 1])
        {
            vis[v-1] = true;
            lvl[v-1] = lvl[v] + 1;
            q.push(v-1);
            if(v-1 == m) break;
        }
    }

    cout << lvl[m] << '\n';
}