#include <bits/stdc++.h>
using namespace std;

vector<int> build_pattern(int n, int start_sign) {
    vector<int> a(n + 1, 0), pref(n + 1, 0), maxPref(n + 1, INT_MIN);
    pref[0] = 0;
    maxPref[0] = 0;

    for (int i = 1; i <= n; i++) {
        int sign = (i % 2 ? start_sign : -start_sign);

        if (sign > 0) {
            int M = (i - 2 >= 0) ? maxPref[i - 2] : INT_MIN;
            int need = M - pref[i - 1] + 1;
            if (need <= 0) need = 1;
            a[i] = need;
            pref[i] = pref[i - 1] + a[i];
        } else {
            a[i] = -1;
            pref[i] = pref[i - 1] + a[i];
            int M = (i - 2 >= 0) ? maxPref[i - 2] : INT_MIN;
            if (pref[i] <= M) {
                int delta = M - pref[i] + 1;
                a[i - 1] += delta;
                pref[i - 1] += delta;
                pref[i] += delta;
            }
        }
        maxPref[i] = max(maxPref[i - 1], pref[i]);
    }

    vector<int> res(n);
    for (int i = 1; i <= n; i++) res[i - 1] = a[i];
    return res;
}

vector<int> choose_best(int n) {
    auto v1 = build_pattern(n, -1);
    auto v2 = build_pattern(n, 1);
    for (int i = 0; i < n; i++) {
        if (abs(v1[i]) < abs(v2[i])) return v1;
        if (abs(v1[i]) > abs(v2[i])) return v2;
    }
    return v1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        auto ans = choose_best(n);
        for (int i = 0; i < n; i++) {
            if (i) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
    return 0;
}
