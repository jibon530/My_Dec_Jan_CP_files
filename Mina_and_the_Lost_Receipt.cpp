/*
It's me Jibon
Problem Link:https://toph.co/p/mina-and-the-lost-receipt?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
bool findtar(vector<ll>& v, ll tar){

    ll st = 0,end = v.size()-1;
    sort(v.begin(),v.end());
    while(st <= end){
        ll mid = st + ((end-st)/2);
        if(v[mid] == tar) return true;
        else if( v[mid] > tar){
            end = mid -1;
        } else st = mid + 1;
    }
    return false;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) cin >> v[i];
    ll tar; cin >> tar;
    if(findtar(v,tar)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}