#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int n, m;
	cin >> n >> m;
	for (int i=0; i<m;i++) {
		int l_d = n % 10;
		if (l_d != 0) {
			n -= 1;
		}
		else{
			n /= 10;
		}
	}
	cout << n;
}