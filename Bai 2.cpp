#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool op(string s){
    return s=="+" || s=="-" || s=="*" || s=="/";
}

ll calc(ll a,ll b,string s){
    if(s=="+") return a+b;
    if(s=="-") return a-b;
    if(s=="*") return a*b;
    return a/b;
}

void solve(){

    int n;
    cin >> n;

    vector<string> a(n);

    for(string &x : a) cin >> x;

    stack<ll> st;

    bool postfix = op(a.back());

    if(!postfix)
        reverse(a.begin(), a.end());

    for(string x : a){

        if(!op(x)){
            st.push(stoll(x));
        }
        else{

            ll A = st.top(); st.pop();
            ll B = st.top(); st.pop();

            if(postfix)
                st.push(calc(B,A,x));
            else
                st.push(calc(A,B,x));
        }
    }

    cout << st.top() << '\n';
}

int main(){

    int t;
    cin >> t;

    while(t--)
        solve();
}
/*
3
7
2 3 1 * + 9 –
7
- + 8 * 7 5 9
3
-10 -4 +

-4
34
-14
*/