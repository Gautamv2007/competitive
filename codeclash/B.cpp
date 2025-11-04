#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


int gcd(ll a, ll b){
	if (b == 0) return a;
	return gcd(b, a%b);
}

void solve(){
	int n;
	cin >> n;
	vector<int> v(n);
	for(int i = 0;i<n;i++) cin >> v[i];
	sort(v.begin(), v.end());
	if (n%2 == 1){
		v.push_back(v[n-1]);
		n++;
	}
	while(v.size() != 0){
		for(int i = 0;i < v.size();i++){
			
		}
	}
}


int main(void){
	solve();
}