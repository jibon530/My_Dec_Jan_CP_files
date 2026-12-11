/*
It's me Jibon
Problem Link:https://toph.co/p/kathal-game?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    if(n == 0) cout << "Aij ekta birat fadafadi hoibo\n";
    else if(n > 0 && n < 50) cout << "Free\n";
    else cout << "Ekdaam Passho\n";
    return 0;
}