/*
It's me Jibon
Problem Link:https://toph.co/p/the-unpaired-relic?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        unordered_map <ll,ll> m(n);
        for(int i = 0; i < n; i++){
            ll x; cin >> x;
            m[x]++;
        }
        int cnt = 0;
        for(auto val : m){
            if(val.second == 1) cnt++;
        }
        cout << cnt << '\n';
    }
    return 0;
}