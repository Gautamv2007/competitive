#include <bits/stdc++.h>
using namespace std;

void sol(int n) {
    set<int> s;
    for(int i = 0;i<n;i++){
        int p;
        cin >> p;
        s.insert(p);
    }
    int len = s.size();
    if (len == 2) {
    	cout << len ;
    }
    else{
    	cout << len - 1 << "\n";
    }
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