#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve()
{
    long long n;
    cin >> n;
    vi a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    vi presum(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        presum[i + 1] = presum[i] + a[i];
    }
    ll ans = 0;
    unordered_map<ll, ll> freq;

    for (int j = 2; j < n; j++)
    {
        freq[presum[j]]++;
    }

    for (int i = 0; i < n - 2; i++)
    {
        ll x = presum[i + 1];

        ll numerator = x * (presum[n] + 1);
        ll denominator = x + 1;

        if (x == -1)
        {
            if (presum[n] == -1)
            {
                ans += (n - i - 2);
            }
        }
        else
        {
            ll numerator = x * (presum[n] + 1);
            ll denominator = x + 1;

            if (numerator % denominator == 0)
            {
                ll required = numerator / denominator;
                ans += freq[required];
            }
        }
        freq[presum[i + 2]]--;
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
        solve();
}