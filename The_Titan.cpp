/*
It's me Jibon
Problem Link:https://toph.co/p/the-titan?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ll n; cin >> n;
    ll ans = (n*(n+1)*(2*n+1)) / 6;
    cout << ans << '\n';
    return 0;
}