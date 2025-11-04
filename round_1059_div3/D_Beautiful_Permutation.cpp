#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll queryp(int l, int r) {
    if (l > r) return 0;
    cout << "1 " << l << " " << r << endl;
    cout.flush();
    ll x;
    cin >> x;
    return x;
}
ll querya(int l, int r) {
    if (l > r) return 0;
    cout << "2 " << l << " " << r << endl;
    cout.flush();
    ll y;
    cin >> y;
    return y;
}

void answer(int l, int r) {
    cout << "! " << l << " " << r << endl;
    cout.flush();
}

void solve() {
    int n;
    if (!(cin >> n)) return;

    if (n == 0) return;
    ll sp = queryp(1, n);

    ll sa = querya(1, n);
    int k = (int)(sa - sp);

    int l = 1;
    int r_max = n - k + 1;
    int L = 1, R = r_max;

    while (L <= R) {
        int mid = L + (R - L) / 2;
        
        ll X = queryp(1, mid);
        ll Y = querya(1, mid);

        int C = (int)(Y - X);

        if (C > 0) {
            l = mid; 
            R = mid - 1;
        } else {
            L = mid + 1;
        }
    }
    int r = l + k - 1;

    answer(l, r);
}

int main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
