#include <bits/stdc++.h>
using namespace std;
int main(void) {
  string s;
  cin >> s;
  vector<char> vow = {'a', 'e', 'i', 'o', 'u', 'y'};
  for (char k : s) {
    k = tolower(k);
    if (find(vow.begin(), vow.end(), k) == vow.end()) {
      cout << "." << k;
    }
  }
}
