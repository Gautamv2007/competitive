#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n; cin >> n;
        unordered_set<int> st;
        for (int i = 0; i < n; ++i) {
            int x; cin >> x;
            st.insert(x);
        }
        int d = (int)st.size();
        cout << (2 * d - 1) << '\n';
        cout.flush();
    }
    return 0;
}
