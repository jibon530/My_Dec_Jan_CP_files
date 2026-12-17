/*
It's me Jibon
Problem Link:https://toph.co/p/rupa-and-the-apple-orchard?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main(){
   ios_base::sync_with_stdio(false);
   cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        ll n,q; cin >> n >> q;
        vector <ll> v(n+1,0);
        for(ll i = 1; i <= n; i++){
            ll x; cin >> x;
            v[i] = v[i-1] + (x > 0 ? 1: 0);
        }
        while(q--){
            ll l,r; cin >> l >> r;
            ll ans = v[r] - v[l-1];
            cout << ans << '\n';
        }
    }
    return 0;
}