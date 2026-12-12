/*
It's me Jibon
Problem Link:https://toph.co/p/identify-the-level?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc = 1;
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        int level = 0;
        while(n > 0)
        {
            level++;
            n /= 2;
        }
        cout << "Case " << tc << ": " << level << '\n';
        tc++;
    }
    return 0;
}