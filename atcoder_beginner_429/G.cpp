#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mod_pow(ll base, ll exp, ll mod) {
    ll res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n, m, a, b, x, r;
        cin >> n >> m >> a >> b >> x >> r;

        ll out = mod_pow(x, b, r);
				a %= m;
				n %= m;
        ll k = (a*n)%m;
        k = pow(x, k);
        ll q = mod_pow(k, n, r);
        q--;
        q /= (k-1);

        out = (out * q) % r;

        cout << out << endl;
    }
}
