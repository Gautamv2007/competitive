#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mod_pow(ll a, ll b, ll m){
    if (a == 0 && b == 0) return 1;
    ll res = 1;
    while(b >= 1){
        if (b&1){
            res *= a;
            res %= m;
            b--;
        }
        else {
            a = (a * a);
            a %= m;
            b/=2;
        }
    }
    return res;
}

int main(void){
    ll n;
    cin >> n;
    ll m = 1000000007;
    while(n--){
        ll a, b, c;
        cin >> a >> b >> c;
        ll phi = mod_pow(b, c, m - 1);
        ll out = mod_pow(a, phi, m);
        cout << out << endl;
    }
}

