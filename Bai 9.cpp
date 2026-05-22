#include<bits/stdc++.h>
using namespace std;

#define ll long long
const ll MOD = 1e9+7;

using Matrix = vector<vector<ll>>;

Matrix mul(Matrix a, Matrix b, int n){

    Matrix c(n, vector<ll>(n));

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            for(int k=0;k<n;k++)
                c[i][j]=(c[i][j]+a[i][k]*b[k][j])%MOD;

    return c;
}

Matrix power(Matrix a, ll k, int n){

    Matrix res(n, vector<ll>(n));

    for(int i=0;i<n;i++)
        res[i][i]=1;

    while(k){

        if(k&1)
            res=mul(res,a,n);

        a=mul(a,a,n);

        k/=2;
    }

    return res;
}

int main(){

    int t;
    cin >> t;

    while(t--){

        int n;
        ll k;

        cin >> n >> k;

        Matrix a(n, vector<ll>(n));

        for(auto &r:a)
            for(ll &x:r)
                cin >> x;

        Matrix ans = power(a,k,n);

        ll sum=0;

        for(ll x:ans[n-1])
            sum=(sum+x)%MOD;

        cout << sum << '\n';
    }
}
/*
2
2 5
1 1
1 0
3 1000000000
1 2 3
4 5 6
7 8 9

8
818308476
*/