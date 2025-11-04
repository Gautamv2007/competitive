#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll length(ll n){
  ll count = 1;
  while(n != 1){
    count++;
    if (n%2 == 0) n = n/2;
    else n = 3*n + 1;
  }
  return count;
}

int main(void){
  ll m = 0;
  ll ans = 0;
  for(ll i = 2;i<1000000;i++){
    ll len = length(i);
    if (len > m){
      m = len;
      ans = i;
    } 
  }
  cout << "Number: " << ans << " with length: " << m << endl;
}
