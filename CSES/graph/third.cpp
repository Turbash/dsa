#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void dfs(int node, vector<vi>& adj, vi & vis){
    vis[node] = 1;
    for(int i=0;i<adj[node].size();i++){
        if(!vis[adj[node][i]])
            dfs(adj[node][i], adj, vis);
    }
}

void solve() {
    long long n, m;
    cin>>n>> m;
    vector<vi> adj(n+1);
    for(int i = 0;i<m;i++) {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int prev = -1;
    vi ans;
    vi vis(n+1, 0);
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            if(prev == -1)
                prev = i;
            else
                ans.push_back(i);
            dfs(i, adj, vis);
        }
    }
    int l = ans.size();
    cout<<l<<endl;
    for(int i=0;i<l;i++) {
        cout<<prev<<" "<<ans[i]<<endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}