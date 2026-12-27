#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vl = vector<ll>;
using pii = pair<int, int>;

#define rep(i, a, b) for (int i = (a); i < (b); i++)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()

const ll INF = 1LL << 62;
const int MOD = 1e9 + 7;

struct FT
{
    vl s;
    FT(int n) : s(n) {}
    void update(int pos, ll dif)
    {
        for (; pos < sz(s); pos |= pos + 1)
            s[pos] += dif;
    }
    ll query(int pos)
    {
        ll res = 0;
        for (; pos > 0; pos &= pos - 1)
            res += s[pos - 1];
        return res;
    }
    int lower_bound(ll sum)
    {
        if (sum <= 0)
            return -1;
        int pos = 0;
        for (int pw = 1 << 25; pw; pw >>= 1)
        {
            if (pos + pw <= sz(s) && s[pos + pw - 1] < sum)
                pos += pw, sum -= s[pos - 1];
        }
        return pos;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vi a(n);
    // vi b(n);
    rep(i, 0, n)
    {
        cin >> a[i];
    }
    // rep(i, 0, n)
    // {
    //     cin >> b[i];
    // }
    vi v = a;
    sort(all(v));
    v.erase(unique(all(v)), v.end());

    vi rank(n);
    for (int i = 0; i < n; i++)
        rank[i] = lower_bound(all(v), a[i]) - v.begin();
    FT ft(sz(v));
    ll ans = 0;
    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        if (i >= k)
        {
            int r = rank[i - k];
            ans -= ft.query(r);
            ft.update(r, -1);
            cnt--;
        }

        int r = rank[i];
        ans += cnt - ft.query(r + 1);
        ft.update(r, 1);
        cnt++;

        if (cnt == k)
            cout << ans << ' ';
    }
    cout<<endl;
    return 0;
}