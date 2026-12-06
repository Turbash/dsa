#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

const ll MOD = 1e9 + 7;

struct Fenwick {
    int n;
    vector<long long> bit;

    Fenwick(int n) {
        this->n = n;
        bit.assign(n + 1, 0);
    }

    void update(int i, long long val) {
        while (i <= n) {
            bit[i] = (bit[i] + val) % MOD;
            i += (i & -i);
        }
    }

    long long query(int i) {
        long long sum = 0;

        while (i > 0) {
            sum = (sum + bit[i]) % MOD;
            i -= (i & -i);
        }

        return sum;
    }

    long long query(int l, int r) {
        return (query(r) - query(l - 1) + MOD) % MOD;
    }
};

int main() {
    ll n;
    cin >> n;

    vi a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vi vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    vi dp(n, 1);
    Fenwick f(vals.size());

    for (int i = 0; i < n; i++) {
        int idx = lower_bound(vals.begin(), vals.end(), a[i])
                  - vals.begin() + 1;

        dp[i] = (1 + f.query(idx - 1)) % MOD;
        f.update(idx, dp[i]);
    }

    ll ans = 0;

    for (int i = 0; i < n; i++) {
        ans = (ans + dp[i]) % MOD;
    }

    cout << ans << '\n';
}