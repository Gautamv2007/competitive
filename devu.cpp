#include <bits/stdc++.h>
using namespace std;

int sol(int n){
    set<int> s;
    for(int i = 0;i<n;i++) {
        int p;
        cin >> p;
        s.insert(p);
    }
    
    cout << s.size() << "\n";
    return 0;
    
}

int main() {
	// your code goes here
	int n;
	cin >> n;
	while(n) {
	    int p;
	    cin >> p;
	    sol(p);
	    n--;
	}
}