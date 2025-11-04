#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
	int n;
	cin >> n;
	vector<int> v(n);
	for(int i = 0;i<n;i++) cin >> v[i];
	set<int> s(v.begin(), v.end());
	cout << s.size() << endl;
}

int main(void){
  int t;
  cin >> t;
  while(t--){
  	solve();
  }
}
