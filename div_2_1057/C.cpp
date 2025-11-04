#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
	int n;
	cin >> n;
	vector<int> v(n);
	for(int i = 0;i<n;i++) cin >> v[i];
	sort(v.begin(), v.end());
	set<int> s(v.begin(), v.end());
	int k = s.size();
	if (k == n){
		cout << 0 << endl;
		return;
	}
	map<int, int> mpp;
	for(int i = 0;i<n;i++){
		mpp[v[i]] += 1;
	}
	
	for(const auto& pair:mpp){
		if (pair.second == 2){
			if (mpp[pair.first * 2] >= 1){
				cout << 0 << endl;
				return;
			}
		}
	}
	int p = 0;
	int si = 0;
	for(const auto& pair:mpp){
		if (pair.second == 1)si++;
		else p++;
	}
	if (si > p) {
		cout << 0 << endl;
		return;
	}
	sort(v.rbegin(), v.rend());
	vector<int> doub;
	vector<int> sing;
	int i = 0;
	while(i<n){
		if (mpp[v[i]] == 1){
			sing.push_back(v[i]);
			i++;
		}
		else if (mpp[v[i]] >= 2){
			int w = mpp[v[i]] / 2;
			for(int j = 0;j<w;j++){
				doub.push_back(v[i]);
				doub.push_back(v[i]);
				i+=2;
			}
			//i+=2;
		}
	}
	int out = 0;
	int count = 2;
	/*
	while(n && count){
		int l1 = doub.size();
		for(int i = 0;i<l1 && n != 0;i++){
			out += doub[i];
			n--;
		}
		int l2 = sing.size();
		for(int i = 0;i<l2 && n != 0 && count != 0;i++){
			out += sing[i];
			n--;
			count--;
		}
	}
	*/
	int l1 = doub.size();
		for(int i = 0;i<l1;i++){
			out += doub[i];
		}
		int l2 = sing.size();
		for(int i = 0;i<l2 &&  count != 0;i++){
			out += sing[i];
			count--;
		}
	cout << out << endl;
}

int main(void){
  int t;
  cin >> t;
  while(t--){
  	solve();
  }
}