/*
It's me Jibon
Problem Link:https://bapsoj.org/contests/icpc-onsite-2026/problems/arithmetic-series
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
        ll n,k; cin >> n >> k;
        if((2*k) % n == 0){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}