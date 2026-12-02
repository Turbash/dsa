#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<long long>;

ll mod = 1e9 + 7;

long long power(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (__int128)res * base % mod;
        base = (__int128)base * base % mod;
        exp /= 2;
    }
    return res;
}

int main()
{
    ll n;
    cin >> n;
    vi a(n);
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    vi d;
    for(int i=0;i<n;i++){
        auto it = lower_bound(d.begin(), d.end(), a[i]);
        if(it == d.end()){
            d.push_back(a[i]);
        }else{
            int pos = it- d.begin();
            d[pos] = a[i];
        }
    }
    vi di;
    for(int i=n-1;i>=0;i--){
        auto it = lower_bound(di.begin(), di.end(), a[i]);
        if(it == di.end()){
            di.push_back(a[i]);
        }else{
            int pos = it- di.begin();
            di[pos] = a[i];
        }
    }
    ll ans1 = d.size();
    ll ans2= di.size();
    ll ans = max(ans1, ans2);
    // cout<<ans1<<" "<<ans2<<endl;
    cout<<ans<<endl;
}