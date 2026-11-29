#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;


int main()
{
    ll a,b;
    cin>>a>>b;

    vector<vi> dp(a+1, vi(b+1, 0));
    for(int i=1;i<=a;i++){
        for(int j=1;j<=b;j++){
            if(i==j){
                dp[i][j]=0;
            }else if(i>j){
                dp[i][j] = dp[i-j][j] + 1;
            }else{
                dp[i][j] = dp[i][j-i]+1;
            }
        }
    }
    cout<<dp[a][b]<<endl;
}