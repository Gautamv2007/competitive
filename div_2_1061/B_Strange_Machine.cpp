#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    bool has_B = false;
    for (char c : s) {
        if (c == 'B') {
            has_B = true;
            break;
        }
    }

    if (!has_B) {
        for (int k = 0; k < q; ++k) {
            ll a;
            cin >> a;
            cout << a << endl;
        }
        return;
    }
    vector<int> d(n);  
    vector<int> next(n); 

    int bstart = 0;
    while (s[bstart] != 'B') bstart++;

    d[bstart] = 0;
    next[bstart] = bstart;

    int con = 0;
    for (int k = 1; k < n; ++k) {
        int i = (bstart - k + n) % n;
        int j = (i + 1) % n;

        if (s[i] == 'A') {
            con++;
            d[i] = con;
            next[i] = next[j];
        } else {
            con = 0;
            d[i] = 0;
            next[i] = i;
        }
    }

    for (int k = 0; k < q; ++k) {
        ll a;
        cin >> a;
        ll out = 0;
        int mac = 0;

        while (a > 0) {
            int dis = d[mac];  

            if (dis == 0) {
                a /= 2;
                out++;
                mac = (mac + 1) % n;
            } else {
                if (a <= dis) {
                    out += a;
                    a = 0;
                } else {
                    a -= dis;
                    out += dis;
                    mac = next[mac];
                }
            }
        }
        cout << out << endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
