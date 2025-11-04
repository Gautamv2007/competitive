#include <bits/stdc++.h>

using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		string s;
		cin >> s;
		s = s + "#";
		vector<int> v;
		int p = 0;
		int out = 0;
		for(int i = 0;i<n+1;i++){
			if (s[i] == '.') p++;
			else{
				v.push_back(p);
				p = 0;
			}
		}
		int m = 0;
		for(int i:v){
			m = max(m, i);
		}
		if (m >= 3){
			cout << 2 << "\n";
		}
		else{
			for(int i:v){
				out+=i;
			}
			cout << out << "\n";
		}
	}
}