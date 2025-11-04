#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a, b, c;
    cin >> a >> b >>c;
    int x, y, z;
    x = a&b;
    y = b & c;
    z = a&c;
    if(x == y && y == z) {
        cout << "YES" << endl;
        return;
    }
    cout << "NO" << endl;
}

int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}