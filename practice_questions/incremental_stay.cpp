#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
    ll n;
    cin >> n;
    vector<ll> v(2 * n);
    for(int i = 0;i<(2 * n);i++){
        cin >> v[i];
    }

    sort(v.begin(), v.end());


int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
