#include <bits/stdc++.h>
using namespace std;
void solve() {
    string s;
    getline(cin, s);
    stack<int> st;
    vector<string> ans(s.size());
    for(int i = 0; i < s.size(); i++) {
        if(s[i] == '(') {
            st.push(i);
        }
        else if(s[i] == ')') {
            if(!st.empty()) {
                ans[st.top()] = "0";
                st.pop();
                ans[i] = "1";
            }
            else {
                ans[i] = "-1";
            }
        }
    }
    while(!st.empty()) {
        ans[st.top()] = "-1";
        st.pop();
    }
    for(int i = 0; i < s.size(); i++) {
        if(s[i] != '(' && s[i] != ')')
            cout << s[i];
        else
            cout << ans[i];
    }
    cout << '\n';
}
int main() {
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
        solve();
}
/*
3
((a)
(a))
(((abc))((d)))))

-10a1
0a1-1
000abc1100d111-1-1
*/