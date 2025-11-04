#include <bits/stdc++.h>

using namespace std;

int gcd(int a, int b){
  if (b == 0) return a;
  return gcd(b, a%b);
}

int main(void){
  int a, b;
  cin >> a >> b;
  int k = gcd(a, b);
  cout << k << endl;
}
