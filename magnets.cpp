#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n;
	cin >> n;
	vector<int> v;
	for(int i = 0; i < n; i++) {
		int k;
		cin >> k;
		v.push_back(k);
	}
	int count = 1;
	for(int i = 0; i < n;i++) {
		if (v[i] + v[i+1] == 11) count += 1;
	}
	cout << count;
}