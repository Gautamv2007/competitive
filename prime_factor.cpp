#include <bits/stdc++.h>

using namespace std;

bool prime(int n){
	if (n < 2) return false;
	for(int x = 2;x*x <= n;x++){
		if (n % x == 0) return false;
	}
	return true;
}

int main(void){
	int n;
	cin >> n;
	if (prime(n)) cout << "Is prime";
	else cout << "Not a prime";
}
