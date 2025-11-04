#include <bits/stdc++.h>
using namespace std;

int main(void){
  int n, m;
  cin >> n >> m;
  vector<int> v(n);
  int s = 0;
  for(int i = 0;i<n;i++){
  	cin >> v[i];
  	s += v[i];
  }
  for(int i:v){
  	if (s-i == m) {
  		cout << "Yes" ;
  		return 0;
  	}
  }
  cout << "No";
}
