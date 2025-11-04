#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        int count = 0;
        if (k == 1) {
            cout << n << "\n";
            continue;
        }
        while (n > 0) {
            count += n % k;
            n /= k;
        }
        cout << count << "\n";
    }
}

