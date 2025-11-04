#include <bits/stdc++.h>
using namespace std;

int main(void){
	ios::sync_with_stdio(false); 
	cin.tie(0); 
	int t;
	cin >> t;
	while(t--){
		int k, x;
		cin >> k >> x;
		int out = x;
		for(int i = 0;i<k;i++){
			out *= 2;
		}
		cout << out << "\n";
	}
}