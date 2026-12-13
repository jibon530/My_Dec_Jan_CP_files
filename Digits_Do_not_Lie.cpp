/*
It's me Jibon
Problem Link:https://toph.co/p/digits-don-t-lie?in=cat~~-~ad-hoc
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
signed main(){
    ios_base::sync_with_stdio(false);
    ll n,m; cin >> n >> m;
    int t = 0, j = 0;
    vector <int> tom,jerry;
    while(n > 0){
        int last = n % 10;
        tom.emplace_back(last);
        n /= 10;
    }
    while(m > 0){
        int last = m % 10;
        jerry.emplace_back(last);
        m /= 10;
    }
    if(tom.size() >= jerry.size()){
        for(int i = 0; i < jerry.size(); i++){
            if(tom[i] > jerry[i]){
                t++;
            }
            else if(tom[i] < jerry[i]){
                j++;
            }
        }
        t += (tom.size() - jerry.size());
    }else{
        for(int i =  0; i < tom.size(); i++){
            if(tom[i] > jerry[i]){
                t++;
            }
            else if(tom[i] < jerry[i]){
                j++;
            }
        }
        j += (jerry.size() - tom.size());
    }
    if(t > j) cout << "Tom\n";
    else if(t < j) cout << "Jerry\n";
    else cout << "Tie\n";
    return 0;
}