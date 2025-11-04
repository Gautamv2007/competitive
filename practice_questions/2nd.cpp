#include <bits/stdc++.h>
using namespace std;

void solve(){
	int n;
	cin >> n;
	string s;
	cin >> s;
	vector<int> v;
	int len = s.size();
	for(int i = 0;i<n;i++){
		if(s[i] == '1') v.push_back(i+1);
	}
	cout << v.size() << endl;
	for(int i = 0;i<v.size();i++) cout << v[i] << " ";
	cout << endl;
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		solve();
	}
}