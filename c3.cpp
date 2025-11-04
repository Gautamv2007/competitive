

#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> b(n);
        for (int i = 0; i < n; ++i) cin >> b[i];

        long long sum = 0;
        bool possible = true;

        for (int i = 0; i < n; ++i) {
            if (b[i] < sum) {
                possible = false;
                break;
            }
            sum += b[i] - sum; // sum = b[i]
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}


