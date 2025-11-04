#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
void solve(){
	ll n, m;
	cin >> n >> m;
	vector<ll> v(n);
	for(ll i = 0;i<n;i++) cin >> v[i];
	ll out = 0;
	sort(v.rbegin(), v.rend());
	int len = v.size();
	int j = 0;
	for(ll i = 0;i<m-1 || j == len;i++){
		out += m * v[i];
		m--; 
		j++;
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