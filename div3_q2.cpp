#include <bits/stdc++.h>
using namespace std;


int main(void){
	int t;
	cin >> t;
	while(t--){
		long long int n;
		cin >> n;
		vector<long long int> v(n);
		for(int i = 0;i<n;i++) cin >> v[i];
		sort(v.begin(), v.end());
		long long int m = 0;
		for(long long int i = 0;i<n-1;i+=2){
			long long int dif = v[i+1] - v[i];
			m = max(m, dif);
		}
		cout << m << endl;
	}
}