#include <bits/stdc++.h>

using namespace std;

int main(void) {
	string str1, str2;
	cin >> str1 >> str2;
	int len = str1.size();
	for(int i = 0;i<len;i++) {
		if(str1[i] == str2[i]) {
			cout << 0;
		}
		else{
			cout << 1;
		}
	}
}