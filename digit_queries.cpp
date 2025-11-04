#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(void){
  int q;
  cin >> q;
  while(q--){   
    ll k;
    cin >> k;

    ll d = 1;
    ll count = 9;
    ll dig = d * count;
    while(k > dig){
      k -= dig;
      d++;
      count = 9 * (ll)pow(10, d - 1);
      dig = d * count;
    }
    ll first = pow(10, d - 1);
    ll offset = k - 1;
    ll nindex = offset/d;
    ll digindex = offset%d;

    ll number = first + nindex;
    string s = to_string(number);
    cout << s[digindex] << "\n";
  }
}
