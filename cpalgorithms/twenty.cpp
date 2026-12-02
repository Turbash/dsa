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

    ll sum = n * (n + 1)/2;

    if(sum % 2==1){
        cout<<0<<endl;
        return 0;
    }
    ll half = sum / 2;

    vi dp(half + 1, 0);
    dp[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=half;j>=i;j--) {
            dp[j] = (dp[j-i] + dp[j]) % mod;
        }
    }
    ll ans = dp[half];
    ans = (ans * power(2, mod - 2, mod)) % mod;
    cout<<ans<<endl;
}