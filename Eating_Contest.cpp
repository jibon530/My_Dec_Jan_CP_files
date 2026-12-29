/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2301/problem/B
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        ll n,m,x,y; cin >> n >> m >> x >> y;
        if(x == 1 || x == n || y == 1 || y == m){
            cout << "Alice\n";
            continue;
        }
        if((n*m) % 2 == 0){
            cout << "Alice\n";
        }else{
            cout << "Bob\n";
        }
    }
    return 0;
}