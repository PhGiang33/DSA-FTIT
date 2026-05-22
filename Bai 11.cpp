#include<bits/stdc++.h>
using namespace std;

int n;
char a[10][10];
bool vis[10][10];

int dx[] = {-1,-1,-1,0,0,1,1,1};
int dy[] = {-1,0,1,-1,1,-1,0,1};

bool inside(int x,int y){
    return x>=0 && x<n && y>=0 && y<n;
}

bool dfs(int x,int y,string s,int id){

    int nxt;

    if(a[x][y]=='q'){

        if(id+1<s.size() && s[id]=='q' && s[id+1]=='u')
            nxt=id+2;
        else
            return false;
    }
    else{

        if(a[x][y]!=s[id])
            return false;

        nxt=id+1;
    }

    if(nxt==s.size())
        return true;

    vis[x][y]=1;

    for(int k=0;k<8;k++){

        int nx=x+dx[k];
        int ny=y+dy[k];

        if(inside(nx,ny) && !vis[nx][ny]){

            if(dfs(nx,ny,s,nxt)){
                vis[x][y]=0;
                return true;
            }
        }
    }

    vis[x][y]=0;

    return false;
}

bool findWord(string s){

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            if(dfs(i,j,s,0))
                return true;

    return false;
}

int main(){

    int m;
    cin >> m;

    vector<string> dict(m);

    for(string &s:dict)
        cin >> s;

    sort(dict.begin(),dict.end());

    while(cin >> n && n){

        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                cin >> a[i][j];

        for(string s:dict)
            if(findWord(s))
                cout << s << '\n';

        cout << "-\n";
    }
}
/*
3
april
purple
quilt
5
rprit
ahqln
ietep
zrysg
ogwey
3    
pel
aup
bcr
0

April
quilt
-
purple
-
*/