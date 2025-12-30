#include <bits/stdc++.h>
using namespace std;

int dx[] = {0, 0, 1, -1};
int dy[] = {1, -1, 0, 0};
vector<vector<bool>> a;

int w, h;

int BFS(int i, int j){
    int ans = 0;
    queue<pair<int, int>> q;
    q.push({i, j});
    a[i][j] = true;
    ans++;

    while(!q.empty())
    {
        auto [x, y] = q.front(); q.pop();
        for(int k=0; k<4; k++)
        {
            int nx = dx[k] + x;
            int ny = dy[k] + y;

            if (nx >= 0 && nx < w && ny >= 0 && ny < h && !a[nx][ny])
            {
                a[nx][ny] = true;
                q.push({nx, ny});
                ans++;
            }
        }
    }
    return ans;
}

int main(){
    int t; cin >> t;
    cout << "bienvenido \n";
    while(t--)
    {
        int n;
        cin >> w >> h >> n;
        a.assign(w, vector<bool>(h, false));

        for(int i=0; i<n; i++)
        {
            int px, py; cin >> px >> py; px--; py--;
            
            for(int j=0; j<w; j++)
                a[j][py] = true;

            for(int j=0; j<h; j++)
                a[px][j] = true;
        }

        int ans = 0;
        for(int i=0; i<w; i++)
        {
            for(int j=0; j<h; j++)
            {
                if(!a[i][j])
                {
                    ans = max(ans, BFS(i, j));
                }
            }
        }
        cout << ans << '\n';
    }


}