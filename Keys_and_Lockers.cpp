/*
It's me Jibon
Problem Link: https://codeforces.com/contest/2295/problem/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        int ans = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            int x; cin >> x;
            if (x % 3 != 2) ans = min(ans, x);
        }
        if (ans == INT_MAX) cout << -1 << '\n';
        else cout << ans << '\n';
    }
    return 0;
}