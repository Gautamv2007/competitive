#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int n, c;
    ll m;
    cin >> n >> m >> c;

    map<ll, int> cnt;
    for (int i = 0; i < n; ++i) {
        ll a;
        cin >> a;
        cnt[a]++;
    }

    int k = cnt.size();
    vector<ll> l(k);
    vector<int> p(k);
    int idx = 0;
    for (auto const& [x, y] : cnt) {
        l[idx] = x;
        p[idx] = y;
        idx++;
    }

    vector<ll> t(k);
    ll s = 0;
    int j = 0;
    for (int i = 0; i < k; ++i) {
        if (i > 0) s -= p[i - 1];
        while (s < c) {
            s += p[j % k];
            j++;
        }
        t[i] = s;
    }

    ll ans = 0;
    ll len0 = (m - l[k - 1]) + l[0];
    ans += len0 * t[0];

    for (int i = 1; i < k; ++i) {
        ll len = l[i] - l[i - 1];
        ans += len * t[i];
    }

    cout << ans << endl;
    return 0;
}
