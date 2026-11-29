#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;


int main()
{
    ll n,m;
    cin>>n>>m;
    vi a(n);
    vi b(m);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    vector<vi> dp(n+1, vi(m+1, 0));

    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if(a[i-1]==b[j-1]){
                dp[i][j] = dp[i-1][j-1] + 1;
            }
            else{
                dp[i][j] = max({dp[i-1][j-1], dp[i-1][j], dp[i][j-1]});
            }
        }
    }
    cout<<dp[n][m]<<endl;
    vi seq;
    int i=n;
    int j=m;
    while(i>=0 && j>=0 && dp[i][j]>0){
        if(a[i-1]==b[j-1]){
            seq.push_back(a[i-1]);
            i--;
            j--;
        }
        else{
            if(dp[i-1][j]> dp[i][j-1] && dp[i-1][j]>dp[i-1][j-1]){
                i--;
            }else {
                j--;
            }
        }
    }
    reverse(seq.begin(),seq.end());
    for(int i=0;i<seq.size();i++){
        cout<<seq[i]<<" ";
    }
    cout<<endl;
}