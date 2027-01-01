/*
It's me Jibon
Problem Link:https://toph.co/p/bapg?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll MaxPnt(vector<ll>&v,ll m)
{
    ll point = 0;
    for(ll i = 0; i < m; i++){
        point += v[i];
    }
    return point;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        ll m,n; cin >> m >> n;
        vector<ll> v(n);
        for(ll i = 0; i < n; i++) cin >> v[i];
        sort(v.begin(),v.end(),greater<ll>());
        ll en = min(n,m);
        cout << MaxPnt(v,en) << '\n';
    }
    return 0;
}