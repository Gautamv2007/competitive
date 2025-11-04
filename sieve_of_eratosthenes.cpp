#include <bits/stdc++.h>
using namespace std;

int main(void){
	int n;
	cin >> n;
	int sieve[n] = {0};
	for(int x = 2;x <= n;x++){
		if (sieve[x]) continue;
		for(int u = 2*x;u <= n;u += x){
			sieve[u] = x;
		}
	}
	int c;
	cin >> c;
	if (sieve[c]) cout << "Not a prime";
	else cout << "Is a prime";
}

