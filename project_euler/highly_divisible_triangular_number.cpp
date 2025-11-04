#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll numberOfFactor(ll n) {
    ll count = 0;
    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            count += 2;
            if (i * i == n) count--;
        }
    }
    return count;
}

int main() {
    ll i = 1;
    while (true) {
        ll a, b;
        if (i % 2 == 0) {
            a = i / 2;
            b = i + 1;
        } else {
            a = i;
            b = (i + 1) / 2;
        }

        ll factors = numberOfFactor(a) * numberOfFactor(b);
        if (factors >= 500) {
            cout << "First triangular number with >=500 divisors: " 
                 << (i * (i + 1)) / 2 << endl;
            break;
        }
        i++;
    }
    return 0;
}
