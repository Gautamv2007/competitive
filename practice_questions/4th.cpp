#include <bits/stdc++.h>
using namespace std;

void solve(){
	string s;
	cin >> s;
	s = s.substr(0, s.size()/2);
	int k = unique(s.begin(), s.end()) - s.begin();
	cout << (k == 1 ? "NO" : "YES") << endl;
	
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		solve();
	}
}