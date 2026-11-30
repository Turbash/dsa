#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

int main()
{
    ll n;
    cin >> n;

    vi a(n);
    for(int i=0;i<n;i++) cin>>a[i];

    vi dp(1e6+1, 0);
    dp[0]=1;
    for(int i=0;i<n;i++){
        for(int j=1e6;j>=a[i];j--) {
            if(dp[j-a[i]]){
                dp[j] = 1;
                // cout<<j<<" "<<j-a[i]<<endl;
            }
        }
    }

    ll ans =0;
    for(int i=1;i<1e6+1;i++) {
        if(dp[i])
            ans++;
    }
    cout<<ans<<endl;
    for(int i=1;i<=1e6;i++) {
        if(dp[i])
            cout<<i<<" ";
    }
    cout<<endl;
}