#include <bits/stdc++.h>
using namespace std;

int main(void){
	int tt;
	cin >> tt;
	while(tt--){
		int n;
		cin >> n;
		vector<int> v(n);
		for(int i = 0;i<n;i++) cin >> v[i];
		int sum = 0;
		sort(v.begin(), v.end());
		for(int i = 0;i<n/2;i++){
			sum += abs(v[i] - v[n - i - 1]);
		}
		cout << sum << endl;
	}
}