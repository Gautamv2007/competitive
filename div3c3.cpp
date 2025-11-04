#include <bits/stdc++.h>
using namespace std;

bool check(int n, int k, const vector<int>& a, const vector<int>& b) {
    auto normalize = [&](const vector<int>& v) {
        vector<int> res(n);
        for (int i = 0; i < n; ++i) {
            int r = v[i] % k;
            res[i] = min(r, (k - r) % k);
        }
        sort(res.begin(), res.end());
        return res;
    };
    return normalize(a) == normalize(b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        int k;
        cin >> n >> k;
        vector<int> s(n), t(n);
        for (auto& x : s) cin >> x;
        for (auto& x : t) cin >> x;
        cout << (check(n, k, s, t) ? "YES\n" : "NO\n");
    }
}
