#include<bits/stdc++.h>
using namespace std;

#define ll long long

vector<ll> lucky;

void gen(ll x){
    if(x > 1e10) return;

    if(x) lucky.push_back(x);

    gen(x*10+4);
    gen(x*10+7);
}

int main(){

    gen(0);

    sort(lucky.begin(), lucky.end());

    ll a,b,ans=0;
    cin >> a >> b;

    for(ll i=a;i<=b;){

        ll x = *lower_bound(lucky.begin(), lucky.end(), i);

        ll r = min(b, x);

        ans += (r-i+1)*x;

        i = r+1;
    }

    cout << ans;
}
/*
2 7
7 7

33
7
*/