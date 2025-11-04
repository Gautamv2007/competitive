#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n; cin >> n;
        vector<int> p(n+1), pos(n+1);
        for (int i = 1; i <= n; ++i) {
            cin >> p[i];
            pos[p[i]] = i;
        }

        int L = pos[n], R = pos[n];
        bool ok = true;
        for (int k = n-1; k >= 1; --k) {
            if (pos[k] == L - 1) {
                L--;
            } else if (pos[k] == R + 1) {
                R++;
            } else {
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}

