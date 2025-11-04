#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> v;
		for(int i = 0;i<n;i++){
			int p;
			cin >> p;
			v.push_back(p);
		}
		if (is_sorted(v.begin(), v.end())) cout << "YES" << "\n";
		else if (v[0] != 1) cout << "NO" << "\n";
		else cout << "YES" << "\n";
	}
}