#include <bits/stdc++.h>
using namespace std;

int main(void){
  vector<int> v = {1, 2};
  int n = 10;
  long long int out = 2;
  for(int i = 1;v[i] < 4000000;i++){
    int k = v[i] + v[i-1];
    if (k%2 == 0) out += k;
    v.push_back(k);
  }
  cout << out << endl;
}
