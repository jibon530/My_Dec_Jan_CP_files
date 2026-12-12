/*
It's me Jibon
Problem Link:https://toph.co/p/once-upon-a-time-in-dhaka?in=cat~~-~implementation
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
        double w,s; cin >> w >> s;
        double ans = (w-s)/2.0;
        cout << fixed << setprecision(6) << ans << '\n';
    }
    return 0;
}