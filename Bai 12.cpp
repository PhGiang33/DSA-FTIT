#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,m,q;
    cin >> n >> m >> q;

    vector<vector<int>> d(n+1, vector<int>(n+1, INF));

    for(int i=1;i<=n;i++)
        d[i][i]=0;

    while(m--){

        int u,v,w;
        cin >> u >> v >> w;

        d[u][v]=min(d[u][v],w);
    }

    for(int k=1;k<=n;k++)
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                d[i][j]=min(d[i][j], max(d[i][k],d[k][j]));

    while(q--){

        int s,t;
        cin >> s >> t;

        cout << (d[s][t]==INF ? -1 : d[s][t]) << '\n';
    }
}
/*
5 6 3
1 2 12
3 2 8
1 3 5
2 5 3
3 4 4
2 4 8
3 4
1 2
5 1

4
8
-1
*/