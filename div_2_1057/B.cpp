#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
	int x, y, z;
	cin >> x >> y >> z;
	int a = x & y;
	int b = x & z;
	int c = y & z;
	if (a == b && b == c){
		cout << "YES" << endl;
		return;
	}
	cout << "NO" << endl;
	
}

int main(void){
  int t;
  cin >> t;
  while(t--){
  	solve();
  }
}
