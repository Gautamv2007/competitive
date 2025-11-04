#include <bits/stdc++.h>
using namespace std;
int main(void) {
	string n;
	cin >> n;
	int o = 0, z = 0;
	int max1=0;
	int len = n.size();
	int i=0;
	while(i < len) {
		if (n[i] == '0'){
			z += 1;
			max1 = max(max1, z);
			o = 0;
		}
		else {
			o += 1;
			max1 = max(max1, o);
			z = 0;
		}
		i++;
	}
	if (max1 >= 7){
		cout << "YES";
	}
	else {
		cout << "NO";
	}
}