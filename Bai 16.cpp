#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// Hàm cộng hai số lớn dạng chuỗi
string addBigInt(string num1, string num2) {
    string res = "";
    int i = num1.length() - 1, j = num2.length() - 1, carry = 0;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry + (i >= 0 ? num1[i--] - '0' : 0) + (j >= 0 ? num2[j--] - '0' : 0);
        res.push_back(sum % 10 + '0');
        carry = sum / 10;
    }
    reverse(res.begin(), res.end());
    return res;
}

// DP lưu chuỗi số lớn
string dp[205][205][205];

int main() {
    int K; cin >> K;
    string S; cin >> S;
    int N = S.length();

    // KIỂM TRA ĐIỀU KIỆN BIÊN
    if (N % 2 != 0 || K > N / 2) {
        cout << 0 << endl;
        return 0;
    }

    // Khởi tạo DP với chuỗi "0"
    for(int i=0; i<=N; ++i)
        for(int j=0; j<=N; ++j)
            for(int k=0; k<=N; ++k) dp[i][j][k] = "0";

    dp[0][0][0] = "1";

    for (int i = 0; i < N; ++i) {
        for (int bal = 0; bal <= i; ++bal) {
            for (int depth = 0; depth <= i; ++depth) {
                if (dp[i][bal][depth] == "0") continue;

                // Thêm '('
                if (S[i] == '(' || S[i] == '?') {
                    int next_bal = bal + 1;
                    int next_depth = max(depth, next_bal);
                    dp[i+1][next_bal][next_depth] = addBigInt(dp[i+1][next_bal][next_depth], dp[i][bal][depth]);
                }

                // Thêm ')'
                if (S[i] == ')' || S[i] == '?') {
                    int next_bal = bal - 1;
                    if (next_bal >= 0) {
                        dp[i+1][next_bal][depth] = addBigInt(dp[i+1][next_bal][depth], dp[i][bal][depth]);
                    }
                }
            }
        }
    }

    cout << dp[N][0][K] << endl;
    return 0;
}
/*
2
????(?
1
((???(
2
((???()???(?

1
0
4
*/