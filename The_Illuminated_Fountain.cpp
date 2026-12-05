/*
It's me Jibon
Problem Link:https://toph.co/arena?practice=6b13a05cfbcb4b320e00eb1a#!/p/6b129f5ffbcb4b320e008e66
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
using dd = double;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--)
    {
        ll r, l; cin >> r >> l;
        if (l > 2 * r) cout << "IMPOSSIBLE\n";
        else if (l == 2 * r) cout << "DIAMETER\n";
        else
        {
            dd half_l = static_cast<dd>(l) / 2.0;
            dd rd = static_cast<dd>(r);
            dd dist_center = sqrt(max(0.0, rd * rd - half_l * half_l));
            dd ans = rd - dist_center;
            cout << fixed << setprecision(6) << ans << '\n';
        }
    }
    return 0;
}