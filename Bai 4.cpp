#include<bits/stdc++.h>
using namespace std;

int solve(){

    string s;
    cin >> s;

    int n = s.size();

    vector<vector<int>> dp(n, vector<int>(n));

    for(int len = 2; len <= n; len++){

        for(int i = 0; i + len - 1 < n; i++){

            int j = i + len - 1;

            if(s[i] == s[j])
                dp[i][j] = dp[i+1][j-1];
            else
                dp[i][j] = 1 + min(dp[i+1][j], dp[i][j-1]);
        }
    }

    return dp[0][n-1];
}

int main(){

    int t;
    cin >> t;

    while(t--)
        cout << solve() << '\n';
}
/*
2
abcd
aba

3
0
*/