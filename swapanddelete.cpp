#include <bits/stdc++.h>

using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		string s;
		cin >> s;
		int len = s.size();
		int zero = 0, one = 0;
		for(int i = 0;i<len;i++){
			if (s[i] == '0') zero++;
			else if (s[i] == '1') one++;
		}
		int length = 0;
		for(int i =0 ;i<len;i++){
			if (s[i] == '0' && one > 0) one--, length++;
			else if (s[i] == '1' && zero > 0) zero--, length++;
			else break;
		}
		cout << len - length << endl;
	}
}