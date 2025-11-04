#include <bits/stdc++.h>
using namespace std;

using ll = long long;

pair<ll, ll> merge(const pair<ll, ll>& r1, const pair<ll, ll>& r2) {
    if (r1.first > r1.second) return r2;
    if (r2.first > r2.second) return r1;
    return {min(r1.first, r2.first), max(r1.second, r2.second)};
}

ll solve() {
    ll r0, x, d, n;
    cin >> r0 >> x >> d >> n;
    string s;
    cin >> s;

    const ll inf = 2e18;
    vector<vector<pair<ll, ll>>> dp(n + 1, vector<pair<ll, ll>>(n + 1, {inf, -inf}));

    dp[0][0] = {r0, r0};

    for (int i = 1; i <= n; ++i) {
        char t = s[i - 1];

        for (int k = 0; k < i; ++k) {
            pair<ll, ll> pr = dp[i - 1][k];
            if (pr.first > pr.second) continue;

            ll minr = pr.first;
            ll maxr = pr.second;

            bool rated = false;
            if (t == '1') rated = true;
            else if (t == '2' && minr < x) rated = true;

            if (rated) {
                int k1 = k + 1;
                ll newminr = max(0LL, minr - d);
                ll newmaxr = maxr + d;
                dp[i][k1] = merge(dp[i][k1], {newminr, newmaxr});
            }

            if (t == '2' && maxr >= x) {
                dp[i][k] = merge(dp[i][k], pr);
            }
        }
    }

    int res = 0;
    for (int k = 0; k <= n; ++k) {
        if (dp[n][k].first <= dp[n][k].second) res = k;
    }

    return res;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << "\n";
    }
    return 0;
}
