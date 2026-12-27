/*
It's me Jibon
Problem Link:https://toph.co/p/clock-fantasy?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
typedef double db;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        db a,b; cin >> a >> b;
        db ans = (a*b) / 2.0;
        cout << fixed << setprecision(10) << ans << '\n';
    }
    return 0;
}