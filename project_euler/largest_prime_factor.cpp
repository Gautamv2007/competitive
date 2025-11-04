#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n = 600851475143;
    long long largest = -1;

    for (long long i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            largest = i;
            n /= i;
        }
    }
    if (n > 2) {
        largest = n;
    }
    cout << largest << endl;
    return 0;
}
