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
    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        vi a(n, 0);
        // vi b(n);
        // rep(i, 0, n)
        // {
        //     cin >> b[i];
        // }
        FT B1(n + 1), B2(n + 1);
        auto range_add = [&](int l, int r, ll x)
        {
        B1.update(l,x); B1.update(r+1,-x);
        B2.update(l,x*(l-1)); B2.update(r+1,-x*r); };
        auto pref = [&](int i)
        { return B1.query(i + 1) * i - B2.query(i + 1); };
        // rep(i, 0, n) {
        //     range_add(i, i, a[i]);
        // }
        while (q--)
        {
            int type, l, r;
            cin >> type >> l >> r;

            l--;
            r--;

            if (type == 0)
            {
                ll x;
                cin >> x;
                range_add(l, r, x);
            }
            else
            {
                cout << pref(r) - pref(l - 1) << '\n';
            }
        }
    }
    return 0;
}