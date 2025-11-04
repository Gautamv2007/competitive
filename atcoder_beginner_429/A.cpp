#include <bits/stdc++.h>
using namespace std;
typedef int64_t ll;

bool fin(vector<ll> &b, ll a){
    for(ll i : b){
        if (i == a) return true;
    }
    return false;
}

void solve(){
    while(cin){
    		ll n;
        cin >> n;
        if (n == 0) break;
        ll a, b, d;
        cin >> a >> b >> d;
        map<int, bool> x_cor;
        map<int, bool> y_cor;
        // vector<ll> x_cor(n);
        // vector<ll> y_cor(n);
        for(ll i = 0;i<n;i++){
        		ll p, q;
        		cin >> p;
        		cin >> q;
        		x_cor[p] = true;
        		y_cor[q] = true;
            // cin >> x_cor[i];
            // cin >> y_cor[i];
        }
        ll dir = 0;
        while(d){
        		// cout << "HELLO" << endl;
            if (dir % 4 == 0){
              	ll k = a+1;
                if (x_cor[k] && y_cor[b]) {
                    dir++;
                    // continue;
                }
                else {
                	a = k;
                	d--;
                }
            }
            else if (dir % 4 == 1){
                ll k = b+1;
                if (x_cor[a] && y_cor[k]) {
                    dir++;
                    // continue;
                }
                else {
                	b = k;
                	d--;
                }
            }
            else if (dir % 4 == 2){
                ll k = a-1;
                if (x_cor[k] && y_cor[b]) {
                    dir++;
                    // continue;
                }
                else {
                	a = k;
                	d--;
                }
            }
            else if (dir % 4 == 3){
                ll k = b-1;
                if (x_cor[a] && y_cor[k]) {
                    dir++;
                    // continue;
                }
                else {
                	b = k;
                	d--;
                }
            }
        }
        cout << a << " " << b << endl;
    }
}

int main(void){
  int t;
  t = 1;
  while(t--){
    solve();
  }
}