#include <bits/stdc++.h>

using namespace std;

int main(void) {
	double n;
	cin >> n;
	double p = 0;
	for(int i = 0;i<n;i++){
		double q;
		cin >> q;
		p += q;
	}
	double f = (p/n);
	cout << fixed << setprecision(12) << f;
}