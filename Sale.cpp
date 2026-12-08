/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/34/B
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int m,n; cin >> m >> n;
    vector<int> v(m);
    for(int i = 0; i < m; i++) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = 0;
    for(int i = 0; i < n; i++){
        if(v[i] <= n && v[i] < 0) ans += fabs(v[i]);
        else break;
    }
    cout << ans << '\n';
    return 0;
}