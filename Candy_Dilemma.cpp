/*
It's me Jibon
Problem Link:https://toph.co/arena?practice=6b13a05cfbcb4b320e00eb1a#!/p/6b129f5afbcb4b320e008e52
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    if(n > 2){
        ll n1 = n-2;
        if(n1 % 2 != 0) cout << "YES\n";
        else cout << "NO\n";
    }
    else cout << "NO\n";
    return 0;
}