#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    ll l, r;
    cin >> l >> r;
    ll out = 0;
    for(ll i = l;i<=r;i++){
    	if (!(i % 2 == 0 || i %3 == 0 || i % 5 == 0 || i % 9 == 0))out++;
    }
    cout << out << endl;
}

int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}