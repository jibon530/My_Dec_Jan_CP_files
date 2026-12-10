/*
It's me Jibon
Problem Link:https://toph.co/p/cash-change?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> v;
    while(n > 0){
        if(n >= 500){
            v.emplace_back(500);
            n -= 500;
        }
        else if(n >= 100){
            v.emplace_back(100);
            n -= 100;
        }
        else if(n >= 50){
            v.emplace_back(50);
            n -= 50;
        }
        else if(n >= 10){
            v.emplace_back(10);
            n -= 10;
        }
        else if(n >= 5){
            v.emplace_back(5);
            n -= 5;
        }
        else if(n >= 1){
            v.emplace_back(1);
            n -= 1;
        }
    }
    sort(v.begin(),v.end());
    for(int val: v){
        cout << val << ' ';
    }
    cout << '\n';
    return 0;
}