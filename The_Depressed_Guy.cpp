/*
It's me Jibon
Problem Link:https://toph.co/p/the-depressed-guy?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int solution(vector<ll>& v ,int n)
{
    unordered_map<ll,int> m;
    int ans = 1;
    for(int i = 1; i <= n; i++)
    {
        ll val = v[i-1];
        if(m.find(val) != m.end())
        {
            int len = i- m[val] +1;
            ans = max(len,ans);
        }
        else m[val] = i;
    }
    return ans;
}
signed main()
{
    int n; cin >> n;
    vector <ll> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    cout << solution(v,n) << '\n';
    return 0;
}