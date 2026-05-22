#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll hist(vector<int> a){

    stack<int> st;
    a.push_back(0);

    ll ans = 0;

    for(int i=0;i<a.size();i++){

        while(!st.empty() && a[i] < a[st.top()]){

            int h = a[st.top()];
            st.pop();

            int w = st.empty() ? i : i-st.top()-1;

            ans = max(ans, 1LL*h*w);
        }

        st.push(i);
    }

    return ans;
}

int main(){

    int m,n;
    cin >> m >> n;

    vector<int> a(n), b(n);

    for(int i=0;i<n;i++){
        cin >> a[i];
        b[i] = m-a[i];
    }

    cout << max(hist(a), hist(b));
}
/*
5 9
1 3 4 4 5 4 4 3 1

21
*/
