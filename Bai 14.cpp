#include<bits/stdc++.h>
using namespace std;

int main(){

    int n,m;
    cin >> n >> m;

    vector<int> dp(m+1);

    while(n--){

        int w,v;
        cin >> w >> v;

        for(int j=m;j>=w;j--)
            dp[j]=max(dp[j], dp[j-w]+v);
    }

    cout << dp[m];
}
/*
10 50
33 6
19 3
12 8
22 7
18 3
34 10
14 10
21 9
26 10
40 4

27
*/