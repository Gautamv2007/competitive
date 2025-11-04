#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int out = 0;
        for (int i = 1; i <= 10; i++) {
            for (int j = 1; j <= 10; j++) {
                char c;
                cin >> c;
                if (c == 'X') {
                    int ring = min({i, j, 11 - i, 11 - j});
                    out += ring;
                }
            }
        }
        cout << out << "\n";
    }
}
