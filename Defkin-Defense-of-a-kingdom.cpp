#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--)
    {
        int w, h, n; cin >> w >> h >> n;
        vector<int> a(n+1), a1(n+1);
        a[0] = 0; 
        a1[0] = 0;
        for(int i=1; i<=n; i++)
        {
            cin >> a[i] >> a1[i];
        }

        sort(a.begin(), a.end());
        sort(a1.begin(), a1.end());

        int dx = 0, dy = 0;

        for(int i=1; i<=n; i++)
        {
            dx = max(dx, a[i] - (a[i-1] + 1));
            dy = max(dy, a1[i] - (a1[i-1] + 1));
        }

        dx = max(dx, w - a[n]);
        dy = max(dy, h - a1[n]);

        cout << dx * dy << '\n';
    }
}