#include <bits/stdc++.h>
using namespace std;


typedef long long ll;


ll ncr(int x, int y){
	if (x < y) return 0;
	ll nu = 1;
	ll j = x;
	for(ll i = 0;i<y;i++) nu *= (j--);
	ll dm = 1;
	for(ll i = 1;i<=y;i++) dm *= i;
	return (nu/dm);
}

void solve(){
	ll n, a1, x, y, m, k;
	cin >> n >> a1 >> x >> y >> m >> k;
	ll out = 1;
	for(ll i = 0;i<n;i++){
		ll bi = 0;
		ll p = a1;
		for(ll j = 1;j<=i;j++){
			ll nm = (i-j+1);
			ll dm = k;
			ll a = (ncr(nm, dm) * p);
			a = a % m;
			// bi += (ncr(nm, dm) * p);
			a = a * i;
			bi += a;
			bi = bi % m;
			
			p = p*x + y;
			p%=m;
		}
		out = out ^ bi;
	}
	cout << out << endl;
	
}

int main(void){
	int t;
	// cin >> t;
	t = 1;
	while(t--) solve();
}