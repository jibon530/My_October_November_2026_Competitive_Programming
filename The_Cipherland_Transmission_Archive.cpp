/*
It's me Jibon
Problem Link:https://toph.co/arena?practice=6b13a05cfbcb4b320e00eb1a#!/p/6b129f5bfbcb4b320e008e5b
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; string s; cin >> n >> s;

    string ans = "";
    int i = 0;
    while (i < n)
    {
        int j = i;
        while (j < n && tolower(static_cast<unsigned char>(s[j])) == tolower(static_cast<unsigned char>(s[i]))) j++;
        int cnt = j - i;
        ans += s[i];
        if (cnt > 1) ans += to_string(cnt);
        i = j;
    }
    cout << ans << '\n';
    return 0;
}