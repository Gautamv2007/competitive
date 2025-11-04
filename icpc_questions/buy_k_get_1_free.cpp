#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n, k;
	cin >> n >> k;
	vector<int> v(n);
	for(int i = 0;i<n;i++) cin >> v[i];
	sort(v.begin(), v.end());
	if (k%2 == 1) k++;
	for(int m = 1;m <= n;m++){
		int out = 0;
		if (m%2 == 0){
			for(int i = 1;i<m;i+=k){
				out += v[i];
			}
			cout << out << " ";
		}
		else {
			for(int i = 0;i<m;i+=k){
				out += v[i];
			}	
			cout << out << " ";
		}
	}
	cout << endl;
}

int main(void){
	int tt;
	cin >> tt;
	while(tt--){
		solve();
	}
}