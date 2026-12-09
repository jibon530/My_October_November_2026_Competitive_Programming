/*
It's me Jibon
Problem Link:https://codeforces.com/problemset/problem/2259/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        int n,k; cin >> n >> k;
        string s; cin >> s;
        int cnt = 0,ans = 0;
        for(int i = 0; i < n; i = i+k)
        {
            bool need = false;
            for(int j = i; j < i+k; j++)
            {
                if(s[j] == '0'){
                    need = true;
                    break;
                }
            }
            if(!need){
                ans++;
            }
            cnt++;
        }
        cout << ans << '\n';
    }
    return 0;
}