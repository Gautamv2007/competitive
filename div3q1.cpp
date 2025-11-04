#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> a, b;
		for(int i = 0;i<n;i++){
			int p;
			cin >> p;
			a.push_back(p);
		}
		for(int i = 0;i<n;i++){
			int p;
			cin >> p;
			b.push_back(p);
		}
		int out = 0;
		for(int i = 0;i<n;i++){
			if (a[i] > b[i]) {
				out += a[i] - b[i];
			}
		}
		cout << out+1 << "\n";
		
	}
}