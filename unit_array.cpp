#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int m = (n*n - n)/2;
        vector<int> v;
        for(int i = 0;i<m;i++){
        	int k;
        	cin >> k;
        	v.push_back(k);
        }
        int s = 0;
        for(int i = 0;i<n-1;i++){
        	s += v[i];
        }
        cout << s << "\n";
    }
}
