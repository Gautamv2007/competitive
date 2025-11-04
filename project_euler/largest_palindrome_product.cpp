#include <bits/stdc++.h>
using namespace std;

bool ispalindrome(int n){
  string s = to_string(n);
  string rev = s;
  reverse(rev.begin(), rev.end());
  return s == rev;
}

int main(void){
  int out = 0;
  for(int i = 999;i>=100;i--){
    for(int j = i;j>=100;j--){
      int pr = i*j;
      if (pr <= out) break;
      if (ispalindrome(pr)){
        out = pr;
      }
    }
  }
  cout << out << endl;
}
