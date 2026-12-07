/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/479/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b, c;
    cin >> a >> b >> c;
    int ans = max({a + b + c,a * b * c,(a + b) * c,a * (b + c),a + b * c,a * b + c});
    cout << ans << '\n';
    return 0;
}