#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<int>;

void solve() {
    int n;
    cin>>n;
    vi a(n);
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    vi dp(128, INT_MAX);
    dp[0] = 0;
    int u = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<128;j++) {
            if(dp[j]!=INT_MAX)
                dp[j|a[i]]=min(dp[j|a[i]], dp[j]+1);
        }
        u|=a[i];
    }
    int ans = 0;
    for(int i=0;i<7;i++){
        int x = 0;
        int cnt = 0;
        for(int j=0;j<n;j++){
            if((a[j]>>i) & 1){
                x|=a[j];
                cnt++;
            }

        }
        // cout<<"Count:"<<cnt<<endl;
        if(!cnt)
            continue;
        for(int j=0;j<128;j++) {
            if(dp[j]!=INT_MAX){
                if(!((j>>i) & 1) && (((j|x)>>(i+1)) == (u>>(i+1)))){
                    ans = max(ans, n - cnt - dp[j]);
                    // cout<<x<<" "<<j<<" "<<ans<<endl;
                }
            }
        }
    }
    cout<<ans<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) solve();
}