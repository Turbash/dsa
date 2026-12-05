#include<bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve() {
    ll n;
    cin>> n;
    string s;
    cin>>s;
    int i = 0;
    ll ans = 0;
    char last = s[i];
    while(i<n){
        if(s[i] == last)
            ans++;
        else
            break;
        i++;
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