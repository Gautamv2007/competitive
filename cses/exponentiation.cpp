#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll m = 1000000007;
void solve(){
    ll a, b;
    cin >> a >> b;
    ll out = 1;
    while(b>=1){
        if (b&1){
            out *= a;
            out %= m;
            b--;
        }
        else{
            a = (a * a);
            a %= m;
            b/=2;
        }
    }
    cout << out << endl;
}

int main(void){
    int n;
    cin >> n;
    while(n--){
        solve();
    }
}
