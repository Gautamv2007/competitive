#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n, m;
		cin >> n >> m;
		string x, s;
		cin >> x >> s;

		string temp = x;
		int count = 0;
		int max_ops = 5;

		while (count <= max_ops) {
			if (temp.find(s) != string::npos) {
				cout << count << "\n";
				break;
			}
			temp += temp;
			count++;
		}

		if (count > max_ops) cout << -1 << "\n";
	}
}
