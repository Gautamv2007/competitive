#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		int pos = 0;
		int neg = 0;
		for(int i = 0;i<n-1;i++){
			int p;
			cin >> p;
			if (p < 0) neg += p;
			else pos += p;
		}
		if (abs(pos) < abs(neg)) cout << (abs(neg) - abs(pos))<< "\n"; 
		else cout << (-1) * (abs(pos) - abs(neg))<<"\n";
	}
}