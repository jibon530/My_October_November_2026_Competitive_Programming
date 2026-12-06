/*
It's me Jibon
Problem link:https://codeforces.com/problemset/problem/133/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    string s; cin >> s;
    for(char c : s){
        if(c == 'H' || c == 'Q' || c == '9'){
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
    return 0;
}