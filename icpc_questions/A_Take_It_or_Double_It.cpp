#include <bits/stdc++.h>
using namespace std;

void solve(){
    int x, n;
    cin >> x >> n;
    if (2*x <= n) cout << "double it" << endl;
    else cout << "take it" << endl;
}

int main(void){
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}