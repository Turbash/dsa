#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using vi = vector<long long>;

void solve()
{
    long long n;
    cin >> n;
    vi a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    if(n==3){
        int one = a[0] ^ a[1];
        int two = a[1] ^ a[2];
        int three = a[0] ^ a[2];
        if(one == 0 && two ==0 && three ==0){
            cout<<1<<endl;
            cout<<1<<" "<<2<<" "<<3<<endl;
        }
        else{
            cout<<-1<<endl;
        }
        return;
    }
    vector<tuple<int, int, int>> ans;
    int idx = 0;
    for (; idx + 3 < n; idx += 4)
    {
        int f = idx + 1;
        int s = idx + 2;
        int t = idx + 3;
        int l = idx + 4;
        ans.push_back({f, s, t});
        ans.push_back({f, s, l});
        ans.push_back({f, t, l});
        ans.push_back({s, t, l});
    }
    if (idx < n)
    {
        int left = n - idx;
        if (left == 1)
        {
            int f = idx - 2;
            int s = idx - 1;
            int t = idx;
            int l = idx +1;
            ans.push_back({f, s, t});
            ans.push_back({f, s, l});
            ans.push_back({f, t, l});
            ans.push_back({s, t, l});
        }
        else if (left == 2)
        {
            int f = idx - 1;
            int s = idx;
            int t = idx + 1;
            int l = idx + 2;
            ans.push_back({f, s, t});
            ans.push_back({f, s, l});
            ans.push_back({f, t, l});
            ans.push_back({s, t, l});
        }
        else
        {
            int f = idx;
            int s = idx + 1;
            int t = idx + 2;
            int l = idx + 3;
            ans.push_back({f, s, t});
            ans.push_back({f, s, l});
            ans.push_back({f, t, l});
            ans.push_back({s, t, l});
        }
    }
    int sz = ans.size();
    cout<<sz<<endl;
    for(int i=0;i<sz;i++) {
        cout<<get<0>(ans[i])<<" "<<get<1>(ans[i])<<" "<<get<2>(ans[i])<<endl;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--)
        solve();
}