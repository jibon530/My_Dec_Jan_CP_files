/*
It's me Jibon
Problem Link:https://toph.co/p/mina-and-the-lost-receipt?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    unordered_set<ll> st;
    for(ll i = 0; i < n; i++){
        ll val; cin >> val;
        st.emplace(val);
    }
    ll tar; cin >> tar;
    if(st.find(tar) != st.end()) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}