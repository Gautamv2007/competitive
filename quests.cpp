#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n, k;
  cin >> n >> k;
  vector<int> a(n), b(n);
  for(int i = 0;i<n;i++) cin >> a[i];
  for(int i = 0;i<n;i++) cin >> b[i];
  long long out = 0;
  long long p = 0;
  int best = 0;
  for(int i = 0;i<min(n, k);i++){
  	p += a[i];
  	best = max(best, b[i]);
  	long long rem = k - (i+1);
  	long long int total = p + rem * 1LL * best;
  	out  = max(out, total);
  }
  cout << out << endl;
}

int main(void){
  int t;
  cin >> t;
  while(t--)
    solve();
}
