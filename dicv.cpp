#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		map<int, int> mpp;
		vector<int> v;
		set<int> s;
		for(int i = 0;i<n;i++){
			int k;
			cin >> k;
			v.push_back(k);
			s.insert(k);
			mpp[k]++;
		}
		bool b = false;
		for(auto i : mpp){
			if (i.second != 1) {
				b = true;
				break;
			}
		}
		if (!b) cout << -1 <<"\n";
		else {
			int count = s.size()+1;
			for(auto x:mpp){
				for(int i = 0;i<x.second;i++){
					cout << count << " ";
				}
				count++;
			}
			cout << "\n";
		}
	}
}