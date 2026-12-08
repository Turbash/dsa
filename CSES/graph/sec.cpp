#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve()
{
    long long n, m;
    cin >> n >> m;
    vector<string> grid(n);
    for (int i = 0; i < n; i++)
    {
        cin >> grid[i];
    }
    int cnt = 0;
    int bx = 0;
    int by = 0;
    int ax = 0;
    int ay = 0;
    vector<vector<int>> vis(n, vector<int>(m, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'A')
            {
                ax = i;
                ay = j;
            }
            if (grid[i][j] == 'B')
            {
                bx = i;
                by = j;
            }
        }
    }
    vector<vector<char>> parent(n, vector<char>(m));
    queue<tuple<int, int, int>> q;
    q.push({ax, ay, 0});
    int ans = -1;
    vis[ax][ay]=1;
    string final;
    while (!q.empty())
    {
        auto t = q.front();
        q.pop();
        int x = get<0>(t);
        int y = get<1>(t);
        int dis = get<2> (t);
        if(grid[x][y]=='B'){
            ans=dis;
            break;
        }
        if (x + 1 < vis.size() && (grid[x+1][y] =='.'|| grid[x+1][y] =='B') && !vis[x + 1][y])
        {
            q.push({x+1, y, dis + 1});
            parent[x+1][y] = 'D';
            vis[x+1][y]=1;
        }
        if (y + 1 < vis[0].size() && (grid[x][y+1] =='.'|| grid[x][y+1] =='B')&& !vis[x][y + 1])
        {
            q.push({x, y+1, dis + 1});
            parent[x][y+1] = 'R';
            vis[x][y+1]=1;
        }
        if (x - 1 >= 0 && (grid[x-1][y] =='.'|| grid[x-1][y] =='B') && !vis[x - 1][y])
        {
            q.push({x-1, y, dis + 1});
            vis[x-1][y]=1;
            parent[x-1][y]='U';
        }
        if (y - 1 >= 0 && (grid[x][y-1] =='.'|| grid[x][y-1] =='B') && !vis[x][y - 1])
        {
            q.push({x, y-1, dis + 1});
            vis[x][y-1]=1;
            parent[x][y-1]='L';
        }
    }

    if (vis[bx][by])
    {
        while(bx!=ax || by!=ay){
            char now = parent[bx][by];
            final+=now;
            if(now == 'L')by++;
            if(now == 'R')by--;
            if(now =='D')bx--;
            if(now=='U')bx++;
        }
        reverse(final.begin(), final.end());
        cout << "YES" << endl;
        cout << ans << endl;
        cout<<final<<endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}