#include <bits/stdc++.h>
using namespace std;

int main(void){
  int n;
  cin >> n;
  set<int> s;
  for(int i = 0;i<n;i++){
    int k;
    cin >> k;
    s.insert(k);
  }
  cout << s.size();
}
