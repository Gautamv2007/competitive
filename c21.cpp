#include <bits/stdc++.h>
using namespace std;
int main(void) {
  int n;
  cin >> n;
  int num = 0;
  while (n != 0) {
    if (n%5 == 0){
      n = n - 5;
      num += 1;
    }
    else{
      n = n - (n % 5);
      num += 1;
    }
  }
  cout << num;
}
