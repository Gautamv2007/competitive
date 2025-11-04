#include <bits/stdc++.h>
using namespace std;

int main(void){
  string s;
  cin >> s;
  vector<string> a;
  sort(s.begin(), s.end());
  do {
    a.push_back(s);
  }while(next_permutation(s.begin(), s.end()));
  cout << a.size() << endl;
  for(string d:a){
    cout << d << "\n";
  }
}
