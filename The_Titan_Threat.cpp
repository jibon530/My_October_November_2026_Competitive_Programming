/*
It's me Jibon
Problem Link:https://toph.co/arena?practice=6b13a05cfbcb4b320e00eb1a#!/p/6b129f5bfbcb4b320e008e55
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    ll sumation = 0;
    if(n % 2 == 0) sumation = (n/2) * (n+1);
    else sumation = n * (n+1) / 2;
    cout << 5+sumation << '\n';
    return 0;
}