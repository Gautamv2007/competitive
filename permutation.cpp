#include <bits/stdc++.h>
using namespace std;
int main(void) {
	long unsigned int n;
	cin >> n;
	vector<int> v;
	for(int i=1; i<(n+1);++i) {
		v.push_back(i);
	}
	int fact = 1;
	for(int i=2;i<(n+1);++i) {
		fact *= i;
	}
	vector<int> s;
	for(int i=0;i<fact;++i) {
		next_permutation(v.begin(), v.end());
		for(int j=0;j<n-1;++j) {
			if ((v[j+1]-v[j]) != 1) {
				s.push_back(v[j]);
				if(s.size() == n){
					break;
				}
			} 
			else {
				s.clear();
				break;
			}
		}
	}
	if (s.size() == 0) {
		cout << "NO SOLUTION";
	}
	else {
		for(int nums:s) {
			cout << nums << " ";
		}
	}
}