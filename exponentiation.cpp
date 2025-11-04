#include <bits/stdc++.h>

using namespace std;

void solve(long long int a, long long int b){
	long long int out = 1;
	for(int i = 0;i<b;i++){
		out = ((out % 1000000007) * (a % 1000000007)) % (1000000007);
	}
	cout << out << endl;
}

int main(void){
	int t;
	cin >> t;
	while(t--){
		long long int a, b;
		cin >> a >> b;
		solve(a, b);
	}
}