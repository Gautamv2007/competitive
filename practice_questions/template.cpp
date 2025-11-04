#include <bits/stdc++.h>
using namespace std;


void solve(){
	int n;
	cin >> n;
	vector<int> v(n);
	for(int i = 0;i<n;i++) cin >> v[i];
	int out =0;
	for(int i = 0;i<n;i++){
		int s = 0;
		for(int j = i;j<n;j++){
			s += v[j];
			s = s/(j-i + 1);
			out= max(s, out);
		}
	}
	cout << out << endl;
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		solve();
	}
}