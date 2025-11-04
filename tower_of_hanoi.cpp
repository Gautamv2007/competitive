#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void hanoi(int n, int s, int a, int d){
  if (n == 0) return;
   hanoi(n-1, s, d, a);
   cout << s << " " << d << "\n";
   hanoi(n-1, a, s, d);
}

int main(void){
  ll n;
  cin >> n;
  ll k = pow(2, n) - 1;
  cout << k << "\n";
  hanoi(n, 1, 2, 3);
}
