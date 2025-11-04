#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	
	while(t--){
		int n;
		cin >> n;
		vector<int> a(n);
		vector<int> b(n);
		for(int i = 0;i<n;i++){
			cin >> a[i];
		}
		for(int i  =0;i<n;i++){
			cin >> b[i];
		}
		int out = 0;
		for(int i = 0;i<n-1;i++){
			if (a[i] != a[i+1]){
				int c1 = b[i];
				int c2 = b[i+1];
				if (c1 <= c2){
					out += c1;
					a[i+1] = a[i];  
				}
				else {
					out += c2;
					a[i] = a[i+1];
				}
			}
		}
		cout << out << endl;
	}
}