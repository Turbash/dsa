#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

long long power(long long base, long long exp, long long mod)
{
    long long res = 1;
    base %= mod;
    while (exp > 0)
    {
        if (exp % 2 == 1)
            res = (__int128)res * base % mod;
        base = (__int128)base * base % mod;
        exp /= 2;
    }
    return res;
}

int main()
{
    ll n;
    cin >> n;
    vector<tuple<int, int, int>> projects;

    vector<ll> as;
    for (int i = 0; i < n; i++)
    {
        int a, b, p;
        cin >> a >> b >> p;
        // as.push_back(a);
        projects.push_back({a, b, p});
    }
    sort(projects.begin(), projects.end());
    for(int i=0;i<n;i++){
        as.push_back(get<0>(projects[i]));
    }

    vi dp(n+1, 0);
    for(int i=n-1;i>=0;i--){
        int j = upper_bound(as.begin(), as.end(), get<1>(projects[i])) - as.begin();
        // cout<<j<<endl;
        dp[i] = max(dp[i], dp[j] + get<2>(projects[i]));
        dp[i] = max(dp[i], dp[i+1]);
    }
    // for(int i=0;i<=n;i++)
    //     cout<<dp[i]<<" ";
    cout<<dp[0]<<endl;
}