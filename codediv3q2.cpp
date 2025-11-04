#include <bits/stdc++.h>
using namespace std;

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<int> v;
		for(int i = 0;i<n;i++){
			int k;
			cin >> k;
			v.push_back(k);
		}
		for(int i = 0;i<n;i++){
			cout << m + 1 - v[i] << " ";
		}
		cout << "\n";
		
	}
}