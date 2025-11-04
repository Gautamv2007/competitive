#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int n;
	cin >> n;
	int pmax = 0, p=0;
	for (int i=0;i<n;i++) {
		int a, b;
		cin >> a >> b;
		p -= a;
		p += b;
		pmax = max(pmax, p);
	}
	cout << pmax;
}