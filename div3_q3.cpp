#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    int k;
    cin >> n >> k;
    vector<int> freq(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        if (val <= n) {
            freq[val]++;
        }
    }
    int count_k = (k <= n) ? freq[k] : 0;
    int missing_count = 0;
    for (int i = 0; i < k; ++i) {
        if (freq[i] == 0) {
            missing_count++;
        }
    }
    cout << max(count_k, missing_count) << endl;
}

int main(void) {
    int t;
	cin >> t;
    while (t--) {
        solve();
    }
}