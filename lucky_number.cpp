#include <bits/stdc++.h>
using namespace std;
int main(void) {
		long long int n;
		cin >> n;
		int k = 0;
		while(n) {
			int rem = n% 10;;
			n /= 10;
			if ((rem == 4) || (rem == 7)) {
				k += 1;
			}
		}
		if ((k == 4) || (k == 7)) {
			cout << "YES";
		}
		else{
			cout << "NO";
		}
}