#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> b(n);
        for (int i = 0; i < n; i++) cin >> b[i];

        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < n; i++) {
            groups[b[i]].push_back(i);
        }

        bool ok = true;
        for (auto &p : groups) {
            int v = p.first;
            if ((int)p.second.size() != v) {
                ok = false;
                break;
            }
        }

        if (!ok) {
            cout << -1 << "\n";
            continue;
        }

        vector<int> a(n);
        int label = 1;
        for (auto &p : groups) {
            for (int idx : p.second) {
                a[idx] = label;
            }
            label++;
        }
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
