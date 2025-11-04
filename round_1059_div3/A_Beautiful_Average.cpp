#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        int m = 0;
        for(int l = 0; l < n; l++) {
            int sum = 0;
            for(int r = l; r < n; r++) {
                sum += a[r];
                int avg = sum / (r - l + 1);
                m = max(m, avg);
            }
        }
        cout << m << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
