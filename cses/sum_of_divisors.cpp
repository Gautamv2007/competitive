#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll m = 1000000007;

ll pow_fast(ll a, ll b){
    ll out = 1;
    while(b >= 1){
        if (b&1){
            out *= a;
            b--;
        }
        else {
            a = a * a;
            b/=2;
        }
    }
    return out;
}


int main(void){
    ll n;
    cin >> n;
    ll out = 1;
    ll k = sqrt(n) + 1;
    ll i = 2;
    while(i <= k && n > 1){
        ll cnt = 0;
        while(n%i == 0){
            n/=i;
            cnt++;
        }
        i++;
        ll q = pow(i, cnt + 1);
        q--;
        q = q/(i-1);
        out *= q;
        q %= m;
    }
    cout << out << endl;
}
