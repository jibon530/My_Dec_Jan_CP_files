/*
It's me Jibon
Problem Link:https://toph.co/p/tidy-bits
*/
int cnt1(int num){
    int cn1 = 0;
    while(num > 0){
        int rem = num % 2;
        num /= 2;
        if(rem == 1) cn1++;
    }
    return cn1;
}
#include <bits/stdc++.h>
using namespace std;
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int a; cin >> a;
    int cnt = cnt1(a);
    int ans = pow(2,cnt) - 1;
    cout << ans << '\n';
    return 0;
}