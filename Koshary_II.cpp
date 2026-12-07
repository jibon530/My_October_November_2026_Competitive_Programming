/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2294/problem/B
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve()
{
    ll x, k; cin >> x >> k;
    
    ll min = (k/2)*3+(k % 2)*1;
    ll max = (k/2)*5+(k % 2)*3;

    if(x >= min && x <= max) cout << "YES\n";
    else cout << "NO\n";
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) solve();
    return 0;
}