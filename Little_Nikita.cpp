/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/1977/A
*/
#include <bits/stdc++.h>
using namespace std;
bool ok(int n, int m)
{
    if(n < m) return false;
    else if(n == m) return true;
    else{
        if((n-m) % 2 == 0) return true;
        else return false;
    }
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        int n,m; cin >> n >> m;
        if(ok(n,m)){
            cout << "Yes\n";
        }
        else cout << "No\n";
    }
    return 0;
}