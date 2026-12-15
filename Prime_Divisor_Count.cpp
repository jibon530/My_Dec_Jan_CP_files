/*
It's me Jibon
Problem Link:https://toph.co/arena?practice=6ae0b486e8fe084ba9a0e7ed#!/p/6ace64a451413b34c37f26df
*/
#include <bits/stdc++.h>
using namespace std;
const int range = 1500;
const int max = 1000000;
vector<bool> prime(range+1,true);

void pr(){
    prime[0] = false;
    prime[1] = false;
    for(int i = 2; i*i <= range; i++){
        if(prime[i]){
            for (int j = i * i; j <= range; j += i)
            {
                prime[j] = false;
            }
        }
    }
}

int divitionCnt(int n){
    vector <int> v;
    for(int i = 1; i*i <= n; i++){
        if(n % i == 0){
            v.emplace_back(i);
            if( i != (n/i)){
                v.emplace_back(n/i);
            }
        }
    }
    return v.size();
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    pr();
    while(t--){
        int ans = 0;
        int l,r; cin >> l >> r;
        for(int i = l; i <= r; i++){
            int cnt = divitionCnt(i);
            if(prime[cnt]) ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}