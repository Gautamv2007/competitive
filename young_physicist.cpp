#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int n;
	cin >> n;
	int n1=0, n2=0, n3=0;
	for (int i=0;i<n;i++) {
		int k1, k2, k3;
		cin >> k1 >> k2 >> k3;
		n1 += k1;
		n2 += k2;
		n3 += k3;
	}
	if (n1 == 0 && n2 == 0 && n3 == 0) {
		cout << "YES";
	}
	else{
		cout << "NO";
	}
}