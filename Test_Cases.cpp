/*
It's me Jibon
Problem Link:https://toph.co/p/test-cases?statement=bn_bd
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    int t,cpu,m; cin >> t >> cpu >> m;
    int total = t, cnt = 0;
    while(t--)
    {
        int a,b,c; cin >> a >> b >> c;
        
        if(b > cpu){
            cout << "CLE\n";
            return 0;
        }
        if(c > m){
            cout << "MLE\n";
            return 0;
        }
        if(a != 0){
            cout << "WA\n";
            return 0;
        }
        cnt++;
    }
    if(cnt == total && total > 0) cout << "AC\n";
    return 0;
}