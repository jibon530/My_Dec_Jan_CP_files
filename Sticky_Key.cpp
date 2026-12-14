/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2293/problem/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; string s; cin >> n >> s;
        unordered_set < string > st;
        for(int i = 0; i+1 < s.size(); i++){
            if(s[i] == s[i+1]){
                string ans = s.substr(0, i) + s.substr(i + 1);
                st.emplace(ans);
            }
        }
        cout << st.size() << '\n';
    }
    return 0;
}