#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

long long power(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (__int128)res * base % mod;
        base = (__int128)base * base % mod;
        exp /= 2;
    }
    return res;
}

int main()
{
    ll n;
    cin >> n;
    vi a(n);
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    vi dp(n, 1);
    stack<int> st;
    vi nge(n, -1);
    vi pge(n, -1);
    for(int i=0;i<n;i++) {
        while(!st.empty() && a[st.top()]<=a[i]){
            st.pop();
        }
        if(!st.empty()){
            pge[i] = st.top(); 
        }
        st.push(i);
    }
    while(!st.empty())
        st.pop();
    for(int i=n-1;i>=0;i--) {
        while(!st.empty() && a[st.top()]<=a[i]){
            st.pop();
        }
        if(!st.empty()){
            nge[i] = st.top(); 
        }
        st.push(i);
    }
    vector<pair<ll, ll>> ap;
    for(int i=0;i<n;i++) {
        ap.push_back({a[i], i});
    }
    sort(ap.begin(), ap.end());

    for(int i=0;i<n;i++){
        ll pos = ap[i].second;
        ll next = nge[pos];
        ll prev = pge[pos];
        if(next != -1){
            dp[next] = max(dp[next], dp[pos] + 1);
        }
        if(prev != -1){
            dp[prev] = max(dp[prev], dp[pos] + 1);
        }
    }
    ll ans = 0;
    for(int i=0;i<n;i++){
        ans = max(dp[i], ans);
    }
    cout<<ans<<endl;
}