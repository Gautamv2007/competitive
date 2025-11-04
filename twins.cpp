#include <bits/stdc++.h>

using namespace std;

int main(void) {
	int n;
	cin >> n;
	vector<int> v;
	int sum = 0;
	for(int i = 0;i<n;i++){
		int p;
		cin >> p;
		sum += p;
		v.push_back(p);
	}
	sort(v.rbegin(), v.rend());
	int s1 = 0;
	int count = 0;
	for(int i:v){
		s1 += i;
		count++;
		if (s1 > (sum - s1)) break;
		
	}
	cout << count;
}