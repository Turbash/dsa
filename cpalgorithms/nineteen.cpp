#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

int main()
{
    ll n;
    cin >> n;

    vi a(n);
    for(int i=0;i<n;i++) cin>>a[i];

    vector<vi> dp(n, vi(n, 0));

    for (int len = 1; len <= n; ++len) {
        bool isMaxTurn = ((n - len) % 2 == 0);

        for (int i = 0; i <= n - len; ++i) {
            int j = i + len - 1;

            if (i == j) {
                dp[i][j] = isMaxTurn ? a[i] : 0;
            } else if (isMaxTurn) {
                ll pickLeft = a[i] + dp[i + 1][j];
                ll pickRight = a[j] + dp[i][j - 1];
                dp[i][j] = max(pickLeft, pickRight);
            } else {
                ll pickLeft = dp[i + 1][j];
                ll pickRight = dp[i][j - 1];
                dp[i][j] = min(pickLeft, pickRight);
            }
        }
    }
    cout<<dp[0][n-1]<<endl;
}