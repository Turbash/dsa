#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

int main()
{
    ll n;
    cin >> n;

    vector<string> grid(n);

    for (int i = 0; i < n; i++)
    {
        cin >> grid[i];
    }

    string ans;
    vector<pair<ll, ll>> curr;
    vector<vi> vis(n, vi(n, 0));

    vis[0][0] = 1;
    curr.push_back({0, 0});
    ans += grid[0][0];
    while (!vis[n - 1][n - 1])
    {
        char mi = 'Z';
        for (int i = 0; i < curr.size(); i++)
        {
            ll x = curr[i].first;
            ll y = curr[i].second;
            if (x + 1 < n)
            {
                mi = min(mi, grid[x + 1][y]);
            }
            if (y + 1 < n)
            {
                mi = min(mi, grid[x][y + 1]);
            }
        }
        ans += mi;
        vector<pair<ll, ll>> new_curr;
        for (int i = 0; i < curr.size(); i++)
        {
            ll x = curr[i].first;
            ll y = curr[i].second;
            if (x + 1 < n)
            {
                if (grid[x + 1][y] == mi && !vis[x + 1][y])
                {
                    new_curr.push_back({x + 1, y});
                    vis[x + 1][y] = 1;
                }
            }
            if (y + 1 < n)
            {
                if (grid[x][y + 1] == mi && !vis[x][y + 1])
                {
                    new_curr.push_back({x, y + 1});
                    vis[x][y + 1] = 1;
                }
            }
        }
        curr = new_curr;
    }
    cout << ans << endl;
}