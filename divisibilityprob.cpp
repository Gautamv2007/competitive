#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	for(int i = 0;i<n;i++){
		long long int a, b;
		cin >> a >> b;
		long long int p = 1;
		while(!((p * b) >= a)) p++;
		cout << (p*b) - a << "\n";
	}
}