/*
It's me Jibon
Problem Link:https://toph.co/p/little-dwayne?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n,k; cin >> n >> k;
        vector<int>v(n);
        for(int i = 0;i < n; i++) cin >> v[i];
        int unst = 0;
        for(int val : v){
            if(val > k){
                unst += (val - k);
            }
        }
        cout << unst << '\n';
    }
    return 0;
}