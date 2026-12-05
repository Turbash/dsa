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
    ll n, m;
    cin >> n >> m;
    vector<vi> dp(n);
    ll total = (1<<n);
    for(int i=1;i<=m;i++){
        for(int j=0;j<total;j++){
            
        }
    }
}