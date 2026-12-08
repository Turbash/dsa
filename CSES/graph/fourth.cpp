#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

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
    queue<pair<int,int>> q;
    q.push({0, 1});
    vi dist(n+1, INT_MAX);
    dist[1] = 0;
    vi parent(n+1);
    while (!q.empty())
    {
        auto p = q.front();
        q.pop();
        int dis = p.first;
        int node = p.second;
        for(int u: adj[node]){
            if(dist[u] == INT_MAX){
                dist[u] = dis + 1;
                parent[u] = node;
                q.push({dis + 1, u});
            }
        }
    }
    if(dist[n] == INT_MAX){
        cout<<"IMPOSSIBLE"<<endl;
    }else{
        cout<<dist[n]+1<<endl;;
        vi ans;
        while(n!=1){
            // cout<<n<<endl;
            ans.push_back(n);
            n=parent[n];
        }
        ans.push_back(1);
        reverse(ans.begin(), ans.end());
        for(int u: ans){
            cout<<u<<" ";
        }
        cout<<endl;
    }
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}