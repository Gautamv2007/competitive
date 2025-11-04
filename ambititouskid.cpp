#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int n;
	cin >> n;
	int m;
	cin >> m;
	m = abs(m);
	for(int i = 0;i<n-1;i++){
		int p;
		cin >> p;
		p = abs(p);
		m = min(p, m);
	}
	cout << m << "\n";
	
}