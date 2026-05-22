#include <bits/stdc++.h>
using namespace std;

bool dp[5005][5005];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    cin >> s;

    int n = s.size();

    for(int i = 0; i < n; i++)
        dp[i][i] = 1;

    for(int len = 2; len <= n; len++) {
        for(int i = 0; i + len - 1 < n; i++) {

            int j = i + len - 1;

            if(s[i] == s[j] && (len == 2 || dp[i+1][j-1]))
                dp[i][j] = 1;
        }
    }

    int q;
    cin >> q;

    while(q--) {
        int l, r;
        cin >> l >> r;

        cout << (dp[l-1][r-1] ? "YES\n" : "NO\n");
    }
}