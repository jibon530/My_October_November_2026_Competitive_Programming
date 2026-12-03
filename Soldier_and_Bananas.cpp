/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/546/A
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int k,w,n; cin >> k >> w >> n;
    ll sum = 0,total = 0;
    for(int i = 1; i <= n; i++)
    {
        sum += k;
        total += sum;
    }
    ll ans = total - w;
    if(ans > 0) cout << ans << '\n';
    else cout << '0' << '\n';
    return 0;
}