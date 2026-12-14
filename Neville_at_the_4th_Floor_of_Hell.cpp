/*
It's me Jibon
Problem Link:https://toph.co/p/kisu-akta?in=cat~~-~ad-hoc
*/
#include <iostream>
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int sum = 0;
    string s; cin >> s;
    for(char val : s){
        if(val == '2' || val == '3' || val == '5' || val == '9'){
            sum += (val - '0');
        }
    }
    cout << sum << '\n';
    return 0;
}