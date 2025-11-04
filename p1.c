#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long c;
        cin >> n >> c;

        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        multiset<long long> bags;
        for (auto x : a) bags.insert(x);

        int coins = 0;

        while (!bags.empty()) {
            auto it = bags.upper_bound(c);
            if (it != bags.begin()) {
                --it;
                bags.erase(it); 
            } else {
                coins++;
                bags.erase(bags.begin());
            }
            vector<long long> updated;
            for (auto x : bags) {
                updated.push_back(x * 2);
            }

            bags = multiset<long long>(updated.begin(), updated.end());
        }

        cout << coins << '\n';
    }
}
