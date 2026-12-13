/*
It's me Jibon
Problem Link:https://toph.co/p/hashtag?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
string removeSp(string s){
    string ans = "";
    for(char c : s){
        if(c != ' '){
            ans += c;
        }
    }
    return ans;
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; getline(cin, s);
    string sol = removeSp(s);
    cout << sol << '\n';
    return 0;
}