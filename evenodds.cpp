#include <bits/stdc++.h>
using namespace std;
int main(void) {
	long long int n, k;
	cin >> n >> k;
	long long int sol;
	if(n % 2 == 0){
		if (k > (n/2)){
			sol = 2*(k - (n/2));
		}
		else{
			sol = 2*(k-1) + 1;
		}
	}
	else{
		if (k > ((n/2) + 1)){
			sol = 2*(k - ((n/2) + 1));
		}
		else{
			sol = 2*(k-1) + 1;
		}
	}
	cout << sol;
}