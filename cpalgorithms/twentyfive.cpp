#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1e9 + 7;

int n, m;
vector<vector<ll>> dp;

void solve(int row, int mask, int nextMask, int col)
{

    if (row == n)
    {
        dp[col + 1][nextMask] =
            (dp[col + 1][nextMask] + dp[col][mask]) % MOD;
        return;
    }

    if (mask & (1 << row))
    {
        solve(row + 1, mask, nextMask, col);
    }

    else
    {
        solve(row + 1, mask,
              nextMask | (1 << row), col);

        if (row + 1 < n && !(mask & (1 << (row + 1))))
        {
            solve(row + 2, mask, nextMask, col);
        }
    }
}

int main()
{
    cin >> n >> m;

    int total = 1 << n;

    dp.assign(m + 1, vector<ll>(total, 0));

    dp[0][0] = 1;

    for (int col = 0; col < m; col++)
    {
        for (int mask = 0; mask < total; mask++)
        {

            if (dp[col][mask] == 0)
                continue;

            solve(0, mask, 0, col);
        }
    }

    cout << dp[m][0] << '\n';
}