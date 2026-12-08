#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve()
{
    long long n, m;
    cin >> n >> m;
    vector<vi> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vi color(n + 1, 0);
    int naah = 0;
    for (int i = 1; i <= n; i++)
    {
        if(naah)
            break;
        if (color[i] == 0)
        {
            queue<pair<int, int>> q;
            q.push({1, i});
            color[i] = 1;
            while (!q.empty())
            {
                auto p = q.front();
                q.pop();
                int col = p.first;
                int node = p.second;
                for (int u : adj[node])
                {
                    if (color[u] == 0)
                    {
                        color[u] = 3-col;
                        q.push({3-col, u});
                    }
                    else if(color[u] == col){
                        naah = 1;
                        break;
                    }
                }
            }
        }
    }
    if(naah)
        cout<<"IMPOSSIBLE"<<endl;
    else{
        for(int i=1;i<=n;i++){
            cout<<color[i]<<" ";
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