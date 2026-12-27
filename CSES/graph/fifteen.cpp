#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void bfs(int node, vector<int> &vis, vector<vector<int>> &adj)
{
    queue<int> q;
    q.push(node);
    vis[node] = 1;
    while (!q.empty())
    {
        int th = q.front();
        q.pop();
        for (int u : adj[th])
        {
            if (!vis[u])
            {
                vis[u] = 1;
                q.push(u);
            }
        }
    }
}

void solve()
{
    long long n, m;
    cin >> n >> m;
    vector<tuple<int, int, ll>> edges;
    vector<ll> dis(n, 0);
    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b ;
        a--;
        b--;
        edges.push_back({a, b, -1});
        // adj[a].push_back(b);
        // cout<<get<2>(edges[i])<<endl;
    }
    vector<int> par(n, -1);
    for (int k = 0; k < n - 1; k++)
    {
        for (int i = 0; i < m; i++)
        {
            auto t = edges[i];
            int a = get<0>(t);
            int b = get<1>(t);
            ll c = get<2>(t);
            if (dis[b] > dis[a] + c)
            {
                dis[b] = dis[a] + c;
                par[b] = a;
            }
        }
    }
    if(dis[n-1]==0){
        cout<<"IMPOSSIBLE"<<endl;
    }else{
        cout<<-dis[n-1]+1<<endl;
        int node = n-1;
        vector<int> ans;
        ans.push_back(node);
        while(node!=0){
            node = par[node];
            ans.push_back(node);
        }
        reverse(ans.begin(),ans.end());
        for(int u:ans){
            cout<<u+1<<" ";
        }
        cout<<endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}