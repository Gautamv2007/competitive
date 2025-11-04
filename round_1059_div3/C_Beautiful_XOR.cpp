#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve() {
    ll a, b;
    cin >> a >> b;
    if (a == b) {
        cout << 0 << endl;
        return;
    }

    ll xt = a ^ b;
    if (xt <= a) {
        cout << 1 << endl;
        cout << xt << endl;
        return;
    }
    ll maxv = max(a, b);
    ll M = 1;
    while (M <= maxv) {
        M <<= 1;
    }
    ll x1c = (M - 1) ^ a;
    if (x1c <= a) {
        ll a_prime = M - 1;
        ll x2 = a_prime ^ b;

        cout << 2 << endl;
        cout << x1c << " " << x2 << endl;
        return;
    }
    ll M_a = 1;
    while (M_a <= a) {
        M_a <<= 1;
    }
    if (b >= M_a) {
         cout << -1 << endl;
         return;
    }

    cout << -1 << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}