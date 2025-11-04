#include <bits/stdc++.h>
using namespace std;
int main(void) {
	long long int n;
	cin >> n;
	vector<long long int> v;
	long long int count = 0;
	for (int i = 0; i<n;++i) {
		int k;
		cin >> k;
		v.push_back(k);
	}
	for (int i = 0; i<(n-1);++i) {
		if (v[i] > v[i+1]) {
			int p = (v[i] - v[i+1]);
			count += p;
			v[i+1] += p; 
		}
	}
	cout << count;
}