#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve() {
    long long n, m;
    cin >> n >> m;
    vector<vector<pair<int,int>>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b,c});
    }
    priority_queue<pair<ll,ll>> pq;
    vector<ll> dis(n+1, LLONG_MAX);
    dis[1]=0;
    pq.push({0, 1});
    while(!pq.empty()){
        ll node = pq.top().second;
        ll dist = -1 * pq.top().first;
        pq.pop();
        if(dis[node]<dist)
            continue;
        for(auto [u,c]: adj[node]){
            if(dis[u]>dist+c){
                dis[u] = dist + c;
                pq.push({-dis[u], u}); 
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<dis[i]<<" ";
    }
    cout<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}