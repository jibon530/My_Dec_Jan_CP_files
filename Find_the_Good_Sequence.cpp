/*
It's me Jibon
Problem Link:https://toph.co/p/find-the-good-sequence?in=cat~~-~linear-data-structure
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];
    vector <int> ans(n,0);
    for(int i = n-2; i >= 0; i--)
    {
        if(v[i+1] - v[i] >= 2){
            ans[i] = (ans[i+1] > 0) ? (ans[i+1]+1) : 2;
        }else{
            ans[i] = 0;
        }
    }
    for(ll i = 0; i < n; i++) cout << ans[i] << '\n';
    return 0;
}