#include <bits/stdc++.h>
using namespace std;
const int MAX = 1000000;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    //Divition Count
    vector <int> divcnt(MAX+1, 0);
    for(int i = 1; i <= MAX; i++){
        for(int j = i; j <= MAX; j += i){
            divcnt[j]++;    // Suppose i = 2; j = 2; next j => j = j+i = 4. As well as.
        }
    }
    //Find Max Divisor
    int mx = *max_element(divcnt.begin(),divcnt.end());
    //Prime
    vector <bool> prime(mx+1,true);
    prime[0] = false;
    if(mx > 1) prime[1] = false;
    for(int i = 2; i*i <= mx+1; i++){
        if(prime[i]){
            for(int j = i*i; j <= mx; j += i){
                prime[j] = false;
            }
        }
    }
    //Prefix Sum
    vector<int> pref(MAX+1, 0);
    for(int i = 1; i <= MAX; i++){
        pref[i] = pref[i-1] + prime[divcnt[i]];
    }
    int t; cin >> t;
    while(t--)
    {
        int l,r; cin >> l >> r;
        cout << pref[r] - pref[l-1] << '\n';
    }
    return 0;
}