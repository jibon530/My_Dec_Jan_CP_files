/*
It's me Jibon
Problem Link:https://toph.co/p/robin-s-birthday?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    for(int i = 0; i < n-1; i++){
        if(s[i] == s[i+1]){
            cout << "Change needed\n";
            return 0;
        }
    }
    cout << "No change needed\n";
    return 0;
}