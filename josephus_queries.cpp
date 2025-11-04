#include <bits/stdc++.h>

using namespace std;

int solve(int n, int k){
	if (n == 1) {
		return 1;
	}
	if (k <= (n+1)/2){
		if (2*k > n) return (2*k) % n;
		return 2*k;
	}
	int temp = solve(n/2, k - (n+1)/2);
	if ((n&1) > 0){
		return 2*temp + 1;
	}
	return 2*temp - 1;
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n, k;
		cin >> n >> k;
		int out = solve(n, k);
		cout << out << endl;
	}
}