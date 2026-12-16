/*
It's em Jibon
Problem Link:https://toph.co/p/sum-equals-lcm?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve(){
    ll n; cin >> n;
    if (n == 1){
        cout << 1 << "\n";
        return;
    }
    if (n == 2){
        cout << -1 << "\n";
        return;
    }

    if (n % 2 == 1){
        cout << n << " " << 2;
        for (int i = 0; i < n - 2; ++i){
            cout << " " << 1;
        }
        cout << "\n";
        return;
    }

    if ((n & (n - 1)) == 0){
        cout << n << " " << n << " " << 3;
        for (int i = 0; i < n - 3; ++i){
            cout << " " << 1;
        }
        cout << "\n";
        return;
    }
    ll m = n,p2 = 1;
    while (m % 2 == 0){
        m /= 2;
        p2 *= 2;
    }
    ll first = p2 * 2;
    ll second = m;
    ll rem = 2 * n - (first + second);
    ll extra_twos = rem - (n - 2);
    ll ones = (n - 2) - extra_twos;

    cout << first << " " << second;
    for (int i = 0; i < extra_twos; ++i){
        cout << " " << 2;
    }
    for (int i = 0; i < ones; ++i){
        cout << " " << 1;
    }
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin >> t;
    while (t--){
        solve();
    }
    return 0;
}