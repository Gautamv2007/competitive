#include <bits/stdc++.h>
using namespace std;

bool isdistinct(int n) {
	vector<int> v(10);
	while(n) {
		int rem = n % 10;
		n /= 10;
		v[rem] += 1;
	}
	for(int i : v){
		if (i>1) {
			return false;
		}
	}
	return true;
}

int main(void) {
	int n;
	cin >> n;
	n += 1;
	while(!isdistinct(n)) {
		n += 1;
	}
	cout << n;
}
