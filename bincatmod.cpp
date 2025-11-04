#include <bits/stdc++.h>
using namespace std;

string convert(int n){
	string temp = "";
	int k = n;
	while(k){
		int rem = k % 2;
		k /= 2;
		temp += to_string(rem);
	}
	reverse(temp.begin(), temp.end());
	return temp;
}

int main(void){
  int t;
  cin >> t;
  while(t--){
    int n;
    cin >> n;
    string s = "";
    for(int i = 1;i<=n;i++){
    	string temp = convert(i);
    	s += temp;
    }
    int len = s.size();
    int out = 0;
    for(int i = 0;i<len;i++){
    	out = (out * 2) % 998244353 + (s[i] - '0');
    }
    cout << out << endl;
  }
}
