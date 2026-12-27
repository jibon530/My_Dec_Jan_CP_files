/*
It's me Jibon
Problem Link:https://toph.co/p/paper-compass?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        ll n; string s; cin >> n >> s;
        ll x = 0,y = 0;
        for(char c : s){
            if(c == 'E') x++;
            if(c == 'W') x--;
            if(c == 'N') y++;
            if(c == 'S') y--;
        }
        ll ans = fabs(x) + fabs(y);
        cout << ans << '\n';
    }
    return 0;
}