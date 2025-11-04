#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool isprime(ll n){
  if (n < 2) return false;
  if (n%2 == 0 && n!=2) return false;
  for(ll i = 3;i*i<=n;i+=2){
    if (n%i == 0) return false;
  }
  return true;
}

int main(void){
  int count = 0;
  ll i = 2;
  while(count != 10001){
    if (isprime(i)) count++;
    i++;
  }
  cout << i - 1 << endl;
}
