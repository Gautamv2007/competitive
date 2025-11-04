#include <bits/stdc++.h>

using namespace std;

int main(void) {
	long long int n;
	cin >> n;
	for(long long int i = 0;i<n;i++) {
		long long int a, b;
		cin >> a >> b;
		long long int c = 1;
		long long int m = max(a, b);
		c += m*(m-1);
		if(m%2 == 0){
			if (a > b) {
				c += (m - min(a, b));
			}
			else{
				c -= (m - min(a, b));
			}
		}
		else{
			if (a > b) {
				c -= (m - min(a, b));
			}
			else{
				c += (m - min(a, b));
			}
		}
		cout << c << "\n";
		
	}
	
}