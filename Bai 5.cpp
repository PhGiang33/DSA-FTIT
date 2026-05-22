#include <bits/stdc++.h>
using namespace std;

vector<string> a;

void precompute() {
    queue<string> q;
    q.push("66");
    q.push("88");

    while (a.size() < 10000) {
        string s = q.front(); q.pop();
        a.push_back(s);

        q.push("6" + s + "6");
        q.push("8" + s + "8");
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    precompute();

    int t, n;
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        cout << '\n';
    }
}
/*
2
4
10

66 88 6666 6886
66 88 6666 6886 8668 8888 666666 668866 686686 688886
*/