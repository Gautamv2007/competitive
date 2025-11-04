#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int n;
    cin >> n;
    vector<long long> f(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        f[a]++;
    }
    long long ans = 0;
    for (int i = 1; i <= n; ++i) {
        long long c = f[i];
        if (c < 2) continue;
        ans += (c * (c - 1) / 2) * (n - c);
    }
    cout << ans << endl;
}
