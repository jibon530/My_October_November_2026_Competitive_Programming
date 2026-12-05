/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2294/problem/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--)
    {
        int n; string s; cin >> n >> s;
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == s[0]) ans++;
            else break;
        }
        cout << ans << '\n';
    }
    return 0;
}