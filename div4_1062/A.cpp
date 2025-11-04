#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int t;
  cin >> t;

  while (t--) {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll g = a[0];
    for (int i = 1; i < n; i++) g = gcd(g, a[i]);

    if (g == 1) {
      cout << 2 << "\n";
      continue;
    }

    ll ans = -1;
    for (ll x = 2; x <= 100; x++) {
      if (gcd(g, x) == 1) {
        ans = x;
        break;
      }
    }

  	if (ans == -1) ans = 101; 
      cout << ans << "\n";
	}

	return 0;
}

