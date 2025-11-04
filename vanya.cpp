#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int n, h;
	int w = 0;
	cin >> n >> h;
	for (int i =0; i< n;i++) {
		int k;
		cin >> k;
		if (k <= h) {
			w += 1;
		}
		else {
			w += 2;
		}
	}
	cout << w;
}