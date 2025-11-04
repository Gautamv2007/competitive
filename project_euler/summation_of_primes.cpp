#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool isprime(ll n){
  ll k = sqrt(n) + 1;
  for(ll i = 2;i<k;i++){
    if (n%i == 0) return false;
  }
  return true;
}

int main(void){
  ll n = 2000000;
  ll out = 0;
  for(ll i = 2;i<n;i++){
    if (isprime(i)) out+=i;
  }

  cout << out << endl;
}
