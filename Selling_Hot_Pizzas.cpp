/*
It's me Jibon
Problem Link:https://toph.co/p/selling-hot-pizzas?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll solution(vector<ll>& v,ll n)
{
    ll earn = 0;
    for(ll i = 0; i < n;i++){
        if((v[i] - i) >= 0){
            earn += (v[i] - i);
        } else break;
    }
    return earn;
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n;i++) cin >> v[i];
    sort(v.begin(),v.end(), greater<ll>());
    cout << solution(v,n) << '\n';
    return 0;
}