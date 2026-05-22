#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m,s;
    cin >> n >> m >> s;

    vector<vector<int>> adj(n+1);

    for(int i=0;i<m;i++){

        int u,v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> par(n+1,-1);
    vector<bool> vis(n+1,false);

    queue<int> q;

    q.push(s);
    vis[s]=1;

    while(!q.empty()){

        int u=q.front();
        q.pop();

        for(int v:adj[u]){

            if(!vis[v]){

                vis[v]=1;
                par[v]=u;

                q.push(v);
            }
        }
    }

    for(int i=1;i<=n;i++){

        if(i==s) continue;

        if(!vis[i]){
            cout<<"No path\n";
            continue;
        }

        vector<int> path;

        for(int v=i;v!=-1;v=par[v])
            path.push_back(v);

        reverse(path.begin(),path.end());

        for(int x:path)
            cout<<x<<" ";

        cout<<"\n";
    }
}

int main(){

    int t;
    cin >> t;

    while(t--)
        solve();
}
/*
1
6 9 1
1 2 1 3 2 3 2 5 3 4 3 5 4 5 4 6 5 6

1 2
1 3
1 3 4
1 2 5
1 2 5 6
*/