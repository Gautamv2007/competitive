#include <bits/stdc++.h>
using namespace std;

int main(void){
	int n;
	cin >> n;
	int b = 0;
	int p = 1;
	while(n/(pow(5, p))){
		b += n/(pow(5, p));
		p++;
	}
	cout << b;
}