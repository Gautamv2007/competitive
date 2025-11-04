#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n), pref(n+1);
    for(ll i = 0;i<n;i++) cin >> v[i];
    sort(v.begin(), v.end());
    for(ll i = 0;i<n;i++){
    	pref[i+1] = pref[i] + v[i];
    }
    ll m = 0;
    for(ll i = 0;i<k+1;i++){
    	m = max(m, pref[n-i] - pref[2*(k-i)]);
    }
    cout << m << endl;
}

int main() {
    ll t;
    cin >> t;
    while (t--) solve();
}
