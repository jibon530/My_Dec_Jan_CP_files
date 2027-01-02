/*
It's me Jibon
Problem Link:https://toph.co/p/a-moment-of-happiness?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    int op = 0;
    int i = 0;
    while(i < n)
    {
        if(s[i] == '0')
        {
            op++;
            i += 2;
        }
        else i++;
    }
    cout << op << '\n';
    return 0;
}