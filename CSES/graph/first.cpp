#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void dfs(int i, int j, vector<string>& grid, vector<vector<int>>& vis){
    vis[i][j]=1;
    if(i+1<vis.size() && grid[i+1][j] =='.' && !vis[i+1][j]){
        dfs(i+1, j,grid,vis);
    }
    if(j+1<vis[0].size() && grid[i][j+1] =='.' && !vis[i][j+1]){
        dfs(i, j+1,grid,vis);
    }
    if(i-1>=0 && grid[i-1][j] =='.' && !vis[i-1][j]){
        dfs(i-1, j,grid,vis);
    }
    if(j-1>=0 && grid[i][j-1] =='.' && !vis[i][j-1]){
        dfs(i, j-1,grid,vis);
    }
}

void solve() {
    long long n, m;
    cin>>n>>m;
    vector<string> grid(n);
    for(int i=0;i<n;i++){
        cin>>grid[i];
    }
    int cnt=0;
    vector<vector<int>> vis (n, vector<int>(m, 0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j] == '.' && !vis[i][j]){
                dfs(i,j,grid,vis);
                // cout<<i<<" "<<j<<endl;
                cnt++;
            }
        }
    }
    cout<<cnt<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}