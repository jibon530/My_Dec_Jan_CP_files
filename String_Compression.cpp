/*
It's me Jibon
Problem Link:https://toph.co/p/string-compression?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s,s2 = ""; cin >> s;
    int pos = 0;
    int n = s.size();
    while(pos < n){
        int cnt = 1;
        while(pos+1 < n && s[pos] == s[pos+1]){
            cnt++;
            pos++;
        }
        s2 += s[pos] + to_string(cnt);
        pos++;
    }
    if(n >= s2.size()){
        cout << s2 << '\n';
    }else{
        cout << s << '\n';
    }
    return 0;
}