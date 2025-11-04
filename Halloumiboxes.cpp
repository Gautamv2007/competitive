#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n, k;
		cin >> n >> k;
		vector<int> v;
		for(int i = 0;i<n;i++) {
			int p;
			cin >> p;
			v.push_back(p);
		}
		if (is_sorted(v.begin(), v.end())){
			cout << "YES"<<"\n";
		}
		else if (k >= 2){
			cout << "YES"<<"\n";
		}
		else cout << "NO"<<"\n";
	}
}