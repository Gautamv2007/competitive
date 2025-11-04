#include <bits/stdc++.h>
using namespace std;
long long swaps(char target_char, int n, const std::string& s) {
    vector<int> pos;
    for (int i = 0; i < n; ++i) {
        if (s[i] == target_char) {
            pos.push_back(i);
        }
    }
    if (pos.size() <= 1) {
        return 0;
    }
    vector<long long> s_pos;
    for (size_t i = 0; i < pos.size(); ++i) {
        s_pos.push_back(static_cast<long long>(pos[i]) - i);
    }
    size_t k = s_pos.size();
    long long median = s_pos[k / 2];
    long long cost = 0;
    for (long long pos : s_pos) {
        cost += abs(pos - median);
    }

    return cost;
}
void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    long long cost_a = swaps('a', n, s);
    long long cost_b = swaps('b', n, s);
    cout << min(cost_a, cost_b) << endl;
}

int main(void) {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}