#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

vector<vi> dp;

void solve()
{
    ll n;
    cin >> n;
    ll ans = (dp[n][0] + dp[n][1]) % mod;
    cout << ans << endl;
}

int main()
{
    dp.resize(1e6+1, vi(2,0));
    dp[1][0] = 1;
    dp[1][1] = 1;

    for (int i = 2; i < 1e6 + 1; i++)
    {
        dp[i][0] = (dp[i - 1][1] + 2 * dp[i - 1][0]) % mod;
        dp[i][1] = (dp[i - 1][0] + 4 * dp[i - 1][1]) % mod;
    }

    int t;
    cin >> t;
    while (t--)
        solve();
}