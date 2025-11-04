#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(void){
    ll m = 1000000007;
    ll n, x;
    cin >> n >> x;
    vector<ll> v(n);
    vector<ll> cnt(x+1, 0);
    for(ll i = 0;i<n;i++) cin >> v[i];
    cnt[0] = 1;
    bool used[n];
    for(ll i = 1;i<=x;i++){
        for(auto c:v){
            if(i-c >= 0 && used[c] == false){
                cnt[i] += cnt[i-c];
                cnt[i] %= m;
            }
            used[c] = true;
        }
    }
    cout << cnt[x] << endl;
}