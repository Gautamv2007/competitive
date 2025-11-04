#include <bits/stdc++.h>

using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int x, y;
		cin >> x >> y;
		int p = abs(x - y);
		int count = 0;
		while((p & 1) == 0 ){
			p = p >> 1;
			count++;
		}
		cout << (1 << count) << "\n";
	}
}