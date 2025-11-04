#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll m = 998244353;
ll mopow(ll base, ll exp, ll mod) {
    ll res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = res * base % mod;
        base = base * base % mod;
        exp >>= 1;
    }
    return res;
}
ll modin(ll a, ll mod) {
    return mopow(a, mod - 2, mod);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    ll inv = modin(9, m); 

    while (t--) {
        ll d;
        ll n;
        cin >> d >> n;

        ll pow10 = mopow(10, n, m);
        ll ans = d * ((pow10 - 1 + m) % m) % m * inv % m;
        cout << ans << "\n";
    }

    return 0;
}
