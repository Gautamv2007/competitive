#include <bits/stdc++.h>

using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n, x;
		cin >> n >> x;
		vector<int> v;
		v.push_back(0);
		for(int i = 0;i<n;i++) {
			int p;
			cin >> p;
			v.push_back(p);
		}
		v.push_back(x);
		int m = 0;
		for(int i = 0;i<n+1;i++){
			int q;
			if (i == n){
				q = 2 * (v[i+1] - v[i]);
				m = max(m, q);
			}
			else{
				q = v[i+1] - v[i];
				m = max(m, q);
			}
		}
		cout << m << "\n";
	}
}