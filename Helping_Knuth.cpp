/*
It's me Jibon
Problem Link:https://toph.co/p/helping-knuth?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        ll n; cin >> n;
        vector<ll> v(n);
        vector<bool> used(n+1,false);
        for(ll i = 0; i < n; i++){
            cin >> v[i];
            if(v[i] != -1){
                used[v[i]] = true;
            }
        }
        vector< ll > mis;
        for(int i = 1; i <= n; i++){
            if(!used[i]){
                mis.emplace_back(i);
            }
        }
        ll left = 0, right = (int)mis.size()-1;
        if(v[0] == -1){
            v[0] = mis[right--];
        }
        if(v[n-1] == -1){
            v[n-1] = mis[left++];
        }
        for(ll i = 0; i < n; i++){
            if(v[i] == -1){
                v[i] = mis[left++];
            }
        }
        for(ll i = 0; i < n; i++){
            cout << v[i] << (i+1 == n ? '\n' : ' ');
        }
    }
    return 0;
}