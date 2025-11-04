#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(void){
  int n;
  cin >> n;
  vector<ll> v(n);
  ll tot = 0;
  for(int i = 0;i<n;i++) {
    cin >> v[i];
    tot += v[i];
  }
  sort(v.begin(), v.end());
  ll m = 100000000000;
  for(ll i = 0;i<(1<<n);i++){
      ll s = 0;
      for(ll j = 0;j<n;j++){
        if (i&(1<<j)) s += v[j];
      }
      ll c = tot - s;
      ll a = abs(c - s);
      m = min(m, a);
  }
  cout << m;
}
