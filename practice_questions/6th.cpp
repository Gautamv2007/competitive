#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool isPossible(ll k, ll health, vector<ll> &a) {
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        health -= min(k, a[i + 1] - a[i]);
        if (health <= 0) return true;
    }
    health -= k;
    if (health <= 0) return true;
    return false;
}

void solve() {
    int n;
    ll h;
    cin >> n >> h;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll low = 1, high = 1e18;
    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (isPossible(mid, h, a)) {
            // ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    cout << low<< "\n";
}

int main(void) {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
