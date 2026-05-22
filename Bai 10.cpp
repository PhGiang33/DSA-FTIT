#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9;

void solve(){

    int n,m;
    cin >> n >> m;

    vector<vector<int>> d(n+1, vector<int>(n+1, INF));

    for(int i=1;i<=n;i++)
        d[i][i]=0;

    while(m--){

        int u,v;
        cin >> u >> v;

        d[u][v]=1;
    }

    for(int k=1;k<=n;k++)
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                d[i][j]=min(d[i][j], d[i][k]+d[k][j]);

    cout << d[1][2] + d[2][1] << '\n';
}

int main(){

    int t;
    cin >> t;

    while(t--)
        solve();
}
/*
2
6 7
1 3
3 4
4 5
5 1
4 2
2 6
6 3
9 11
1 3
3 4
4 2
2 5
5 3
3 6
6 1
2 7
7 8
8 9
9 1

6
6
*/