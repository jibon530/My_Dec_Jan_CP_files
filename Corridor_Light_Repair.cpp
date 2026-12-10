/*
It's me Jibon
Problem Link:https://toph.co/p/corridor-light-repair?in=cat~~-~implementation
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector <int> v(n);
    for(int i = 0; i < n; i++) cin >> v[i];
    for(int i = 0; i < n-2; i++){
        if(v[i] == 0){
            /*
            v[i] = 1;
            if(v[i+1] == 0) v[i+1] = 1;
            else v[i+1] = 0;
            if(v[i+2] == 0) v[i+2] = 1;
            else v[i+2] = 0;
            */
           v[i] ^= 1;
           v[i+1] ^= 1;
           v[i+2] ^= 1;
        }
    }
    int cnt = count(v.begin(),v.end(),1);
    if(cnt ==  n) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}