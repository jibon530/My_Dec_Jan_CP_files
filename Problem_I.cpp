#include <bits/stdc++.h>
using namespace std;
string low(string s){
    string s1 = "";
    for (auto c : s) {
        s1 += (char)tolower(c);
    }
    return s1;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin >> t;
    while(t--){
        int k; cin >> k;
        unordered_map<string, string> m;
        for(int i = 0; i < k; i++)
        {
            string s; cin >> s;
            m[low(s)] = s;
        }

        string s; getline(cin, s);
        if(s.empty()) getline(cin, s);

        bool isst = true;
        string ans = "";
        for(int i = 0; i < (int)s.size();){
            string tem = "";
            if(s[i] == ' '){
                ans += ' ';
                i++;
                continue;
            }
            while(i < (int)s.size() && s[i] != ' '){
                tem += s[i];
                i++;
            }

            bool dot = false;
            if(!tem.empty() && tem.back() == '.'){
                dot = true;
                tem.pop_back();
            }
            string lw = low(tem);
            if(m.find(lw) != m.end()) ans += m[lw];
            else if(isst){
                if (!lw.empty()){
                    lw[0] = (char)toupper(lw[0]);
                }
                ans += lw;
            }else ans += lw;

            if (dot) ans += '.';
            isst = dot;
        }
        cout << ans << '\n';
    }
    return 0;
}