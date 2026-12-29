/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2301/problem/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int>v(n);
        for(int i = 0; i < n; i++) cin >> v[i];
        int ans = 0;
        for(int i = 0; i < n; i++){
            int l = 0, r = i-1;
            while(l <= r){
                int sum = v[l] + v[r];
                if(sum == v[i]){
                    ans++;
                    break;
                }
                else if(sum < v[i]) l++;
                else r--;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}