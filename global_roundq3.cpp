#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		string s;
		cin >> s;
		if(n == 1){
			if(s == "1") cout << "YES" << endl;
			else cout << "NO" << endl;
		}
		else {
			int f = 0;
			for(int i = 0;i<n-4;i++){
				if(s[i] == '1' && s[i+1] == '1' && s[i+2] == '0' && s[i+3] == '1' && s[i+4] == '1'){
					f = 1;
					break;
				}
			}
			if(f == 1) cout << "NO" << endl;
			else cout << "YES" << endl;
		}
	}
}