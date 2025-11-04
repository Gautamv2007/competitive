#include <bits/stdc++.h>
using namespace std;

int main(void){
	int tt;
	cin >> tt;
	while(tt--){
		int n;
		cin >> n;
		map<int, int> mpp;
		vector<int> v;
		for(int i = 0;i<n;i++){
			vector<int> a(2);
			cin >> a[0];
			cin >> a[1];
			mpp[a[0]] = a[1];
			v.push_back(a[0]);
		}
		vector<int> a(v.begin(), v.end());
		sort(a.begin(), a.end());
		int len = a.size();
		for(int i = 0;i<len;i++){
			if (i%2 == 0){
				mpp[a[i]] = 0;
			}
			else mpp[a[i]] = 1;
		}
		for(int i = 0;i<len;i++){
			cout << mpp[v[i]];
		}
		cout << endl;
	}
}