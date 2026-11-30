#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;


int main()
{
    ll a,b;
    cin>>a>>b;

    vector<vi> dp(a+1, vi(b+1, LLONG_MAX));
    for(int i=0;i<=a && i<=b;i++){
        dp[i][i] = 0;
    }
    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            for(int k=1;k<i;k++){
                dp[i][j] = min(dp[i][j], dp[k][j] + dp[i-k][j] +1);
            }
            for(int k=1;k<j;k++){
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[i][j-k] + 1);
            }
        }
    }
    cout<<dp[a][b]<<endl;
}