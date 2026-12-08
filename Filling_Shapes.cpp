/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/1182/A
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    if(n % 2 != 0) cout << "0\n";
    else{
        ll a = n/2;
        ll ans = 1LL << a;
        cout << ans << '\n';
    }
    return 0;
}