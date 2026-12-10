/*
It's me Jibon
Problem Link:https://toph.co/p/if-else-eat?in=cat~~-~implementation
*/
#include <bits/stdc++.h>
using namespace std;
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int r,c; cin >> r >> c;
    if(r > 2000){
        if(c == 0) cout << "Compiler Water\n";
        else if(c > 1000) cout << "Quantum Pizza\n";
        else cout << "Neural Noodles\n";
    }
    else{
        if(c == 0) cout << "Null Soup\n";
        else if(c > 1000) cout << "Buggey Burger\n";
        else cout << "Logic Lemonade\n";
    }
    return 0;
}