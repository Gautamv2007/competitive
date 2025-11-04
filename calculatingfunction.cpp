#include <bits/stdc++.h>

using namespace std;

int main(void){
	long long int n;
	cin >> n;
	if (n % 2 == 0){
		long long sum = n / 2;
		cout << sum;
	}
	else{
		long long sum = (-1) * ((n+1)/2);
		cout << sum;
	}
	
}