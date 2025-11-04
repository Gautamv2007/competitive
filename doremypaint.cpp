#include <bits/stdc++.h>
using namespace std;

int main(void) {
	int t;
	cin >> t;
	while(t--){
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
		sum = sum / n;
		if (n == 2) cout << "Yes" << "\n";
		else {
			set<int> s(v.begin(), v.end());
			if (s.size() > 2) cout << "No" <<"\n";
			else if (s.size() == 1) cout << "Yes" << "\n";
			else {
				int a = *s.begin();
				int b = *--s.end();
				int a1 = 0, a2 = 0;
			    for(int i:v){
						if (i == a) a1++;
						else a2++;
				}
				if (n % 2 == 0){
					if (a1 == a2) cout << "Yes" << "\n";
					else cout << "No" << "\n";
				}
				else {
					int c;
					c = abs(a1 - a2);
					if (c == 1) cout << "Yes" << "\n";
					else cout << "No" << "\n";
					
				}
			}
		}
		
	}
}