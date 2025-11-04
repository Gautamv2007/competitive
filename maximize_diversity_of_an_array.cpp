#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n, k;
		cin >> n >> k;
		vector<int> v(n);
		int m = 0;
		for(int i = 0;i<n;i++) {
			cin >> v[i];
			m = max(m, v[i]);
		}
		m+=1;
		for(int i = 0;i<n - 1 && k != 0;i++){
			if (v[i] == v[i+1]){
				v[i+1] = m;
				m+=1;
				k--;
			}
		}
		int out = 0;
		for(int i = 0;i<n;i++){
			for(int j = i+1;j<n;j++){
				if (v[i] != v[j]) out++;
			}
		}
		cout << out << endl;
	}
}