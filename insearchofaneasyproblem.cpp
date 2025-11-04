#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	int p = 0;
	for (int i = 0; i< n;i++) {
		int k;
		cin >> k;
		if (k == 1){
			p = 1;
		}
	}
	if (p == 1) {
		cout << "HARD";
	}
	else{
		cout << "EASY";
	}
}