/*
It's me Jibon
Problem Link:https://toph.co/p/data-packet-stabilization?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)
    {
        ll n; int k; cin >> n >> k;
        int cost = 0;
        while(n > 0 && k > 0)
        {
            if(n % 3 == 0){
                cost += 2;
                n /= 3;
            }
            else if(n % 2 == 0){
                cost += 1;
                n /= 2;
            }else{
                cost += 1;
                n -= 1;
            }
            k--;
        }
        if(n > 0) cout << "-1\n";
        else cout << cost << '\n';
    }
    return 0;
}