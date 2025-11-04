#include <bits/stdc++.h>
using namespace std;
int main(void){
	int t;
	cin >> t;
	while(t--){
		long long int a, b;
		cin >> a >> b;
		if (a < b) cout << 2 << endl;
		else if (a > b && (a-b > 1) && b != 1) cout << 3 << endl;
		else cout << -1 << endl;
	}
}