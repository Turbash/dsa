#include <algorithm>
#include <cstring>
#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

vector<ll> digit;
ll dp[20][11][2][2];

ll countWays(ll pos, ll prev, ll tight, ll started)
{
    if (pos == digit.size())
        return 1;

    if (dp[pos][prev][tight][started] != -1)
        return dp[pos][prev][tight][started];

    ll limit = (tight ? digit[pos] : 9);

    ll res = 0;

    for (int dig = 0; dig <= limit; dig++)
    {

        ll newPrev = dig;

        ll newTight = tight && (dig == digit[pos]);
        if (!started && dig == 0)
        {
            res += countWays(pos + 1, 10, newTight, 0);
        }
        else if (!started || dig != prev)
        {
            res += countWays(pos + 1, dig, newTight, 1);
        }
    }

    return dp[pos][prev][tight][started] = res;
}

ll solve(ll x)
{

    if (x < 0)
        return 0;

    digit.clear();

    if (x == 0)
        digit.push_back(0);

    while (x > 0)
    {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());

    memset(dp, -1, sizeof(dp));

    return countWays(0, 10, 1, 0);
}

ll countNumbers(ll a, ll b)
{
    return solve(b) - solve(a - 1);
}

int main()
{

    ll a, b;
    cin >> a >> b;

    cout << countNumbers(a, b) << endl;
    ;

    return 0;
}