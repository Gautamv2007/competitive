#include <bits/stdc++.h>

using namespace std;

int main(void){
  int n;
  cin >> n;
  vector<int> f = {1, 1};
  for (int i=0; i<n-1;++i) {
    f.push_back(f[f.size() - 2] + f[f.size() - 1]);
  }
  for (int j : f){
    cout << j << " ";
  }
}
