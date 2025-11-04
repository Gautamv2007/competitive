#include <bits/stdc++.h>
using namespace std;
int main(void) {
	string s;
	cin >> s;
	long long int len = s.size();
	long long int mcount = 0;
	long long int count = 1;
	if (len ==1 ){
		cout << 1;
	}
	else {
	for (int i=0; i<len-1;++i) {
		if(s[i] == s[i+1]){
			count += 1;
		}
		else {
			count = 1;
		}
		mcount = max(mcount, count);
	}
	cout << mcount;
	}
}