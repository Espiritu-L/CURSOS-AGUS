#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >> n >> m;
    vector<long long> a(n+1);
    a[0] = 0;
    for(int i=1; i<=n; i++)
    {
        int x; cin >> x;
        a[i] = a[i-1] + x;
    }

    while(m--)
    {
        int p, q; cin >> p >> q;
        cout << a[q] - a[p-1] << '\n';
    }
}