#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void bfs(int node, vector<int>& vis, vector<vector<int>>& adj){
    queue<int> q;
    q.push(node);
    vis[node] = 1;
    while(!q.empty()) {
        int th = q.front();
        q.pop();
        for(int u: adj[th]){
            if(!vis[u]){
                vis[u] = 1;
                q.push(u);
            }
        }
    }
}

void solve()
{
    long long n, m;
    cin >> n >> m ;
    vector<tuple<int, int, ll>> edges;
    vector<ll> dis(n, LLONG_MAX);
    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        a--;
        b--;
        edges.push_back({a, b, -c});
        adj[a].push_back(b);
        // cout<<get<2>(edges[i])<<endl;
    }
    dis[0]=0;
    for (int k = 0; k < n - 1; k++)
    {
        for (int i = 0; i < m; i++)
        {
            auto t = edges[i];
            int a = get<0>(t);
            int b = get<1>(t);
            ll c = get<2>(t);
            if (dis[a] != LLONG_MAX)
            {
                dis[b] = min(dis[b], dis[a] + c);
            }
        }
    }
    int galt = 0;
    vector<int> badnodes;
    for (int i = 0; i < m; i++)
    {
        auto t = edges[i];
        int a = get<0>(t);
        int b = get<1>(t);
        ll c = get<2>(t);
        if (dis[a] != LLONG_MAX)
        {
            if (dis[b] > dis[a] + c)
            {
                badnodes.push_back(b);
                galt = 1;
            }
        }
    }
    vector<int> vis(n,0);
    int l = badnodes.size();
    for(int i=0;i<l;i++) {
        if(!vis[badnodes[i]])
            bfs(badnodes[i], vis, adj);
    }
    if(galt && vis[n-1]){
        cout<<-1<<endl;
    }
    else{
        cout<<-dis[n-1]<<endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}