#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(a%2 == 0 && b%2 != 0) cout << -1 << "\n";
		else if (a%2 != 0 && b%2 != 0) cout << (a*b) + 1 << "\n";
		else {
			if(a%2 == 1 && b%4 != 0 ) cout << -1 <<"\n";
			else cout << (a*b)/2 + 2 << "\n";
		}
	}
}