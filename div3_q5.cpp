#include <bits/stdc++.h>
using namespace std;

long long count_at_most(const vector<int>& a, int n, int K, int L, int R) {
    unordered_map<int,int> freq;
    int left = 0, distinct = 0;
    long long ans = 0;

    for (int right = 0; right < n; right++) {
        freq[a[right]]++;
        if (freq[a[right]] == 1) distinct++;

        while (distinct > K) {
            freq[a[left]]--;
            if (freq[a[left]] == 0) {
                freq.erase(a[left]);
                distinct--;
            }
            left++;
        }

        // valid starts for subarrays ending at `right`
        int start_min = max(left, right - R + 1);
        int start_max = right - L + 1;

        if (start_min <= start_max) {
            ans += (start_max - start_min + 1);
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k, L, R;
        cin >> n >> k >> L >> R;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long res = count_at_most(a, n, k, L, R) - count_at_most(a, n, k - 1, L, R);
        cout << res << "\n";
    }
    return 0;
}
