#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b){
	int ma = max(a, b);
	int mi = min(a, b);
	while(ma%mi != 0){
		int rem = ma%mi;
		ma = mi;
		mi = rem;
	}
	return mi;
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		int pr = a * b;
		int g = gcd(a, b);
		int out = pr/g;
		cout << out << "\n";
	}
}