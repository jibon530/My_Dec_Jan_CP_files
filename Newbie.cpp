/*
It's me Jibon
Problem Link:https://toph.co/p/newbie?in=cat~~-~greedy-algorithm
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll extime(vector<ll>& v, int ex, int n)
{
    ll exptime = 0;
    ll idx = n-1;
    while(ex > 0){
        exptime = max(exptime, v[idx]);
        ex--; idx--;
    }
    return exptime;
}
ll newTime(vector<ll>& v,int m)
{
    ll neTime = 0;
    for(int i = 0; i < m; i++){
        neTime = max(neTime,(v[i]*2));
    }
    return neTime;
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<ll> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    int m; cin >> m;
    int ex = n - m;
    sort(v.begin(),v.end());
    ll EXTime = extime(v,ex,n);
    ll NewBi = newTime(v,m);
    ll ans = max(EXTime,NewBi);
    cout << ans << '\n';
    return 0;
}