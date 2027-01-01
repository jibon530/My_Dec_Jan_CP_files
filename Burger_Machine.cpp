/*
It's me Jibon
Priblem Link:https://toph.co/arena?contest=a2n3jr2#!/p/6acdb3bb51413b34c37f1a78
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll Timucnt(vector<ll>& a, ll k,ll sz)
{
    ll mn = *min_element(a.begin(), a.end());
    ll low = 0, high = mn * k;
    ll ans = high;
    while(low <= high){
        ll mid = low + (high - low) / 2;
        ll ttl = 0;
        for(int i = 0; i < sz; i++){
            ttl += mid / a[i];
            if(ttl >= k) break;
        }
        if(ttl >= k){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, k; cin >> n >> k;
    vector<ll> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    cout << Timucnt(a, k,n) << '\n';
    return 0;
}