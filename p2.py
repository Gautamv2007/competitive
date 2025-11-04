#include <bits/stdc++.h>

using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		vector<int> v;
		for(int i = 0;i<n;i++) {
			int q;
			cin >> q;
			v.push_back(q);
		}
		int l = v.size();
		
		while(l){
			int c1 = 0, c2 = 0;
			int q = v.back();
			v.pop_back();
			int len = v.size();
			for(int j = 0;j<len -1;j++){
				if(v[j] < v[j+1]){
					c1 ++;
					if(c1 > 5) {
						c2 = 0;
						v.push_back(q);
						cout << "L";
						v.erase(v.begin());
						break;
					}
				}
				else if(v[j] > v[j+1]){
					c2++;
					if(c2 > 5) {
						c1 = 0;
						cout << "R";
						break;
					}
				}
				else {
					c1 = 0;
					c2 = 0;
				}
			}
			l = v.size();	
		}
		cout << "\n";
	}
}