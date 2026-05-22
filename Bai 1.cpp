#include <iostream>
#include <string>
#include <stack>
#include <vector>

using namespace std;

void solve(int t) {
    string s;
    cin >> s;
    int n = s.length();
    stack<int> st;
    string res = "";

    // Duyệt từ 1 đến n+1
    for (int i = 0; i <= n; ++i) {
        // Đẩy giá trị vào stack
        st.push(i + 1);

        // Nếu gặp 'I' hoặc đã là ký tự cuối cùng thì xuất stack ra
        if (i == n || s[i] == 'I') {
            while (!st.empty()) {
                res += to_string(st.top());
                st.pop();
            }
        }
    }
    
    cout << "Test " << t << ": " << res << endl;
}

int main() {
    int t;
    if (!(cin >> t)) return 0;
    for (int i = 1; i <= t; ++i) {
        solve(i);
    }
    return 0;
}
/*
4
I
D
DD
DDIDDIID

Test 1: 12

Test 2: 21

Test 3: 321

Test 4: 321654798
*/