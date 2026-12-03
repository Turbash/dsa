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
    ll n, x;
    cin >> n >> x;
    vi a(n);
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    ll total = (1<<n);
    vector<pair<ll, ll>> dp(total, {LLONG_MAX, x});
    dp[0] = {1, x};
    for(int i=0;i<total;i++) {
        for(int j=0;j<n;j++) {
            if((i>>j) & 1){
                ll prev = (1<<j) ^ i;
                ll lastleft = dp[prev].second;
                ll val = dp[prev].first;
                // cout<<prev<<" "<<lastleft<<" "<<val<<endl;
                if(a[j]<=lastleft){
                    if(val < dp[i].first){
                        dp[i] = {val, lastleft - a[j]};
                    }
                    else if(val == dp[i].first && lastleft-a[j]>dp[i].second){
                        dp[i] = {val, lastleft - a[j]};
                    }
                } 
                else{
                    if(val + 1<dp[i].first){
                        dp[i] = {val + 1, x - a[j]};
                    }else if(val + 1 == dp[i].first && x-a[j]>dp[i].second){
                        dp[i] = {val + 1, x-a[j]};
                    }
                }
            }
        }
    }
    cout<<dp[total - 1].first<<endl;
}