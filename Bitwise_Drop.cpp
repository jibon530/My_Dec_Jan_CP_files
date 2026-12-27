/*
It's me Jibon
Problem Link:https://toph.co/p/bitwise-drop?in=cat~~-~ad-hoc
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
        ll n; cin >> n;
        vector<ll> v(n);
        for(ll i = 0; i < n; i++) cin >> v[i];
        ll op = 0;
        for(ll i = n-2; i >= 0; i--)
        {
            while(v[i] > v[i+1]){
                v[i] = (v[i]) & (v[i]-1);
                op++;
            }
        }
        cout << op << '\n';
    }
    return 0;
}