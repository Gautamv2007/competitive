#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int n, t;
	cin >> n >> t;
	string s;
	cin >> s;
	for(int i = 0; i<t;i++) {
		int len = s.size();
		int j = 0;
		while (j < len) {
			if ((s[j] == 'B') && (s[j+1] == 'G')) {
				swap(s[j], s[j+1]);
				j += 2;
			}
			else {
				j += 1;
			}
		}
	}
	cout << s;
}