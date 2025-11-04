#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int out = 0;
    set<char> sk;

    for(int i = 0;i<n;i++){
        sk.insert(s[i]);
        int k = sk.size();
        out+= k;
    }
    cout << out << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}
