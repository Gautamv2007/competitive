#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin>> t;
	while(t--){
		int n, k , x;
		cin >> n >> k >> x;
		vector<int> v;
		int mi = 10000;
		for(int i = 1;i<=k;i++){
			if (i != x){
				v.push_back(i);
				mi = min(mi, i);	
			}
		}
		vector<int> b;
		while (n) {
    if ((n - mi) >= 0) {
        n -= mi;
        b.push_back(mi);
    } else {
        break;
    }
}

		if (n == 0){
			cout << "YES" << "\n"<<b.size()<<"\n";
			for(auto x:b){
				cout << x << " "; 
			}
			cout << "\n";
		}
		else cout << "NO" <<"\n";
		
	}
}