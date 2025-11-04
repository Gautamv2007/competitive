
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int gcnd(int a, int b) {
    int m = min(a, b);
    // Start from the largest possible Z, which is min(a, b)
    for (int z = m; z >= 1; --z) {
        if (a % z != 0 && b % z != 0) {
            return z;
        }
    }
    return 1;  // In case no other value is found, the default value is 1
}

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    // Sort the array to maximize the chance of finding a large GCND
    sort(v.begin(), v.end());

    int result = 0;
    // Check all pairs (i, j) where i < j
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            int k = gcnd(v[i], v[j]);
            result = max(result, k);
        }
    }
    
    cout << result << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
