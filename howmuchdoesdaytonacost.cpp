#include <bits/stdc++.h>

using namespace std;
int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n, k;
		cin >> n >> k;
		vector<int> v;
		for(int i = 0;i<n;i++){
			int p;
			cin >> p;
			v.push_back(p);
		}
		bool b = false;
		for(int i:v) {
			if (i == k) {
				b = true;
				break;
			}
		}
		if (b) cout << "YES"<< "\n";
		else cout << "NO"<<"\n";
	}
}