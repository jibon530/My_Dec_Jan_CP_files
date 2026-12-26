/*
It's me Jibon
Problem Link:https://codeforces.com/contest/2300/problem/A
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        int n; string s; cin >> n >> s;
        int ans = 0, i = 0;
        while(i < n){
            if(s[i] == 'B'){
                ans++;
                i++;
            }
            else{
                int j = i;
                while(j < n && s[j] == 'R'){
                    j++;
                }
                int len  = j - i;
                ans += (len/2);
                i = j;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}