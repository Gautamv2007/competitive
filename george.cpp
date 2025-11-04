#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	int a = 0;
	for(int i = 0;i<n;i++) {
		int p, k;
		cin >> p >> k;
		int q = k - p;
		if (q >= 2) {
			a += 1;
		}
	}
	cout << a;
}