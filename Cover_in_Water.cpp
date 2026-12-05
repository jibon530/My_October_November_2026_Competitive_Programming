/*
It's me Jibon
Problem link:https://codeforces.com/problemset/problem/1900/A
*/
#include <bits/stdc++.h>
using namespace std;
int solution(string& s,int n){
    int co = count(s.begin(),s.end(),'#');
    if(co == n) return 0;
    for(int i = 1; i < n-1; i++)
    {
        if(s[i] == '.' && s[i] == s[i-1] && s[i] == s[i+1]) return 2;
    }
    int coun = count(s.begin(),s.end(),'.');
    return coun;
}
signed main()
{
    int t; cin >> t;
    while(t--)
    {
        int n; string s; cin >> n >> s;
        cout << solution(s,n) << '\n';
    }
    return 0;
}