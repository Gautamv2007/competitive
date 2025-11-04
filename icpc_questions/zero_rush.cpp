#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
		ios_base::sync_with_stdio(false);
		cin.tie(NULL);
    ll n;
    cin >> n;
  	ll m = 1e10;
  	ll even = 0;
  	for(int i = 0;i<n;i++){
  		ll k;
  		cin >> k;
  		k = abs(k);
  		if (k % 2 == 0){
  			m = min(m, k);
  			even++;
  		}
  	}
  	if (even == 0){
  		cout << -1 << endl;
  	}
  	else {
  		cout << m /2 << endl;
  	}
  	return 0;
  	
}

