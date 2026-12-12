
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

int dx[] = {1, 0, -1, 0};
int dy[] = {0, 1, 0, -1};
char dir[] = {'D', 'R', 'U', 'L'};

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++)
        cin >> grid[i];

    pair<int, int> start;

    vector<vector<int>> vis(n, vector<int>(m, 0));
    vector<vector<int>> mvis(n, vector<int>(m, 0));
    vector<vector<char>> parent(n, vector<char>(m));

    queue<tuple<int, int, int>> q;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'A')
                start = {i, j};

            if (grid[i][j] == 'M')
            {
                q.push({i, j, 1});
                mvis[i][j] = 1;
            }
        }
    }

    q.push({start.first, start.second, 0});
    vis[start.first][start.second] = 1;

    pair<int, int> end = {-1, -1};

    while (!q.empty())
    {
        auto [x, y, mons] = q.front();
        q.pop();

        if (mons)
        {
            for (int k = 0; k < 4; k++)
            {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] != '#' && !mvis[nx][ny])
                {
                    mvis[nx][ny] = 1;
                    q.push({nx, ny, 1});
                }
            }
        }
        else
        {
            if (x == 0 || x == n - 1 || y == 0 || y == m - 1)
            {
                end = {x, y};
                break;
            }

            for (int k = 0; k < 4; k++)
            {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] != '#' && !vis[nx][ny] &&
                    !mvis[nx][ny])
                {
                    vis[nx][ny] = 1;
                    parent[nx][ny] = dir[k];
                    q.push({nx, ny, 0});
                }
            }
        }
    }

    if (end.first == -1)
    {
        cout << "NO\n";
        return;
    }

    string ans;
    int x = end.first;
    int y = end.second;

    while (make_pair(x, y) != start)
    {
        char d = parent[x][y];
        ans.push_back(d);

        if (d == 'D') x--;
        else if (d == 'U') x++;
        else if (d == 'R') y--;
        else if (d == 'L') y++;
    }

    reverse(ans.begin(), ans.end());

    cout << "YES\n";
    cout << ans.size() << "\n";
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}