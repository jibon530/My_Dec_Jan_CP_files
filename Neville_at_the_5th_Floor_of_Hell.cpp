/*
It's me Jibon
Problem Link:https://toph.co/p/magical-boundaries?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> v(n);
    vector<long long> ps(n);
    for(int i = 0; i < n; i++){
        cin >> v[i];
        if(i == 0) ps[0] = v[0];
        if(i > 0){
            ps[i] = v[i] + ps[i-1];
        }
    }
    int ans = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = i+2; j < n; j++)
        {
            if((1LL * v[i] * v[j] == (ps[j-1] - ps[i]))) ans++;
        }
    }
    cout << ans << '\n';
    return 0;
}