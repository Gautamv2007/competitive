#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
  ll n, m;
  cin >> n >> m;
  vector<ll> v(n);
  for(ll i = 0;i<n;i++) cin >> v[i];
  ll out = 0;
  sort(v.begin(), v.end());
  for(ll i = 0;i<n;i++){
    if (v[i] * 10 <= m){
        out++;
        m = m - v[i];
    }
  }
  cout << out << endl;
}


int main(void){
  int t;
//   cin >> t;
    t = 1;
  while(t--){
    solve();
  }
}
