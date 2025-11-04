#include <bits/stdc++.h>
using namespace std;

int main(void) {
	string s = "hello";
	string s1;
	cin >> s1;
	int j = 0, pas = 0;
	for(int i=0; i<s1.length();i++){
		if (s1[i] == s[j]) {
			j++;
			pas++;
		}
	}
	if(pas == 5) {
		cout << "YES";
	}
	else{
		cout << "NO";
	}
}