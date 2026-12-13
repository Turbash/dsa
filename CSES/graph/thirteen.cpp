#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

bool dfs(int node, int prev, vector<int> &path, vector<int> &vis, vector<int> &nvis, vector<vector<int>> &adj)
{
    vis[node] = 1;
    nvis[node] = 1;

    for (int u : adj[node])
    {
        if (u==node)
            continue;
        if (!vis[u])
        {
            path.push_back(u);

            if (dfs(u, node, path, vis,nvis, adj))
                return true;

            path.pop_back();
        }
        else
        {
            if(nvis[u]){
                path.push_back(u);
                return true;
            }
        }
    }
    nvis[node]=0;
    return false;
}

void solve()
{
    long long n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }
    int ans = 0;
    vector<int> apa;
    vector<int> vis(n + 1, 0);
    vector<int> newvis(n+1,0);
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            vector<int> path;
            path.push_back(i);
            if (dfs(i, -1, path, vis, newvis, adj))
            {
                ans = 1;
                apa = path;
                break;
            }
        }
    }
    if (ans)
    {
        vector<int> count(n + 1, 0);
        int strt = 0;
        for (int i = 0; i < apa.size(); i++)
        {
            count[apa[i]]++;
            // cout<<apa[i]<<endl;
            if (count[apa[i]] == 2)
            {
                strt = apa[i];
                break;
            }
        }
        vector<int> ans;
        for (int i = 0; i < apa.size(); i++)
        {
            if (apa[i] == strt)
            {
                while (i < apa.size())
                {
                    ans.push_back(apa[i]);
                    i++;
                }
            }
        }
        int l = ans.size();
        cout << l << endl;
        for (int i = 0; i < l; i++)
        {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "IMPOSSIBLE" << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}