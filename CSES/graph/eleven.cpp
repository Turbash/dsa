#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve()
{
    long long n, m;
    cin >> n >> m;
    // vector<tuple<int, int, ll>> edges;
    vector<vector<ll>> dis(n, {LLONG_MAX, LLONG_MAX});
    vector<vector<pair<ll, ll>>> adj(n);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        a--;
        b--;
        // edges.push_back({a, b, c});
        adj[a].push_back({b, c});
        // cout<<get<2>(edges[i])<<endl;
    }
    dis[0] = {0, 0};
    priority_queue<tuple<ll, int, int>> pq;
    pq.push({0, 0, 0});
    while (!pq.empty())
    {
        auto t = pq.top();
        pq.pop();
        ll dist = -get<0>(t);
        int node = get<1>(t);
        int used = get<2>(t);
        if (dist > dis[node][used])
            continue;
        for (auto a : adj[node])
        {
            ll c = a.second;
            ll nxt = a.first;
            if (dis[nxt][used] > dist + c)
            {
                dis[nxt][used] = dist + c;
                pq.push({-dis[nxt][used], nxt, used});
            }
            if (!used)
            {
                ll half = c / 2;
                if (dis[nxt][1] > dist + half)
                {
                    dis[nxt][1] = dist + half;
                    pq.push({-dis[nxt][1], nxt, 1});
                }
            }
        }
    }
    cout << dis[n - 1][1] << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}