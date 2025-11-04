#include <bits/stdc++.h>
using namespace std;
void solve() {
	int n;
	cin >> n;
	string s;
	cin >> s;
	int a = 0, d = 0;
	for (char k : s) {
		if (k == 'A') {
			a += 1;
		}
		else {
			d += 1;
		}
	}
	if (a > d) {
		cout << "Anton";
	}
	else if (a < d) {
		cout << "Danik";
	}
	else {
		cout << "Friendship";
	}
}

int main(void) {
	solve();
}