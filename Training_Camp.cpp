/*
It's me Jibon
Problem Link:https://toph.co/p/training-camp?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll strTm(vector<ll>& v,int k){
    ll pnt = 0;
    int idx = v.size()-1;
    while(k > 0){
        pnt += v[idx];
        k--; idx--;
    }
    return pnt;
}
ll weakTm(vector<ll>& v, int k)
{
    ll pnt = 0;
    for(int i = 0; i < k; i++){
        pnt += v[i];
    }
    return pnt;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k; cin >> n >> k;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = strTm(v,k) - weakTm(v,k);
    cout << ans << '\n';
    return 0;
}