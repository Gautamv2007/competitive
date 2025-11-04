#include <bits/stdc++.h>
using namespace std;

int main(void){
	int t;
	cin >> t;
	while(t--){
		float fin, dis, t_a, b_s;
		cin >> fin >> dis >> t_a >> b_s;
		float t_b = fin/b_s;
		float t_t = sqrt(2*(dis + fin)/t_a);
		if (t_t <= t_b) cout << "Tiger" << endl;
		else cout << "Bolt" << endl;
	}
}