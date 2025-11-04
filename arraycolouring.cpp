#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		int odd, even;
		for(int i = 0;i<n;i++){
			int k;
			cin >> k;
			if (k % 2 == 0) even++;
			else odd++;
		}
	}
}