/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/1593/A
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        ll a,b,c; cin >> a >> b >> c;
        ll x1 = max(0LL, max(b,c) + 1 - a);
        ll x2 = max(0LL, max(a,c) + 1 - b);
        ll x3 = max(0LL, max(a,b) + 1 - c);
        cout << x1 << ' ' << x2 << ' ' << x3 << '\n';
    }
    return 0;
}