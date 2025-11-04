#include <bits/stdc++.h>
using namespace std;

int main(void){
	long long int n;
	cin >> n;
	long long int b = pow(10, 9) + 7;
	int out = 1;
	for(int i = 0;i<n;i++){
		out *= 2;
		out = out % b;
	}
	out = out % b;
	cout << out;
}