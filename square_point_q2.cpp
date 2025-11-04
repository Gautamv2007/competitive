#include <bits/stdc++.h>
using namespace std;
using int64 = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int64 n, rK, cK, rD, cD;
        cin >> n >> rK >> cK >> rD >> cD;

        auto check = [&](int64 i) -> bool {
            int64 minRow = max<int64>(0, rK - i);
            int64 maxRow = min<int64>(n, rK + i);
            int64 minCol = max<int64>(0, cK - i);
            int64 maxCol = min<int64>(n, cK + i);

            int64 Mr = max( rD - minRow, maxRow - rD ); 
            int64 Mc = max( cD - minCol, maxCol - cD ); 

            int64 f = max(Mr, Mc);
            return f <= i;
        };

        int64 lo = 0, hi = 2 * n; 
        int64 ans = -1;
        while (lo <= hi) {
            int64 mid = (lo + hi) >> 1;
            if (check(mid)) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        if (ans == -1) cout << -1 << '\n';
        else cout << ans << '\n';
        cout.flush();
    }
    return 0;
}

