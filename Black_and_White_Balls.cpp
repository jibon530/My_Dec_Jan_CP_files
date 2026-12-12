/*
It's me Jibon
Problem Link:https://toph.co/p/black-and-white-balls?in=cat~~-~linear-data-structure
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Stack{
    vector <char> v;
public:
    void push(char c){
        v.emplace_back(c);
    }
    char top(){
        if(!v.empty()) return v.back();
        return '\0';
    }
    void pop(){
        if(!v.empty()) v.pop_back();
    }
    bool empty(){
        return v.empty();
    }
    int size(){
        return v.size();
    }
};
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    Stack st;
    int n; cin >> n;
    for(int i = 0; i < n; i++){
        int val; cin >> val;
        if(val % 2 == 0){
            char c = 'B';
            if(st.empty()){
                st.push(c);
            }
            else{
                if(st.top() != c) st.push(c);
                else st.pop();
            }
        }
        else{
            char c = 'W';
            if(st.empty()){
                st.push(c);
            }
            else{
                if(st.top() != c) st.push(c);
                else st.pop();
            }
        }
    }

    cout << st.size() << '\n';
    return 0;
}