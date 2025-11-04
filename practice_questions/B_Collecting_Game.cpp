#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    ll n;
    cin >> n;
    vector<ll> v(n);
    for(int i = 0;i<n;i++) cin >> v[i];

    vector<ll> a(v.begin(), v.end());
    vector<ll> pref(n);
    
    sort(a.begin(), a.end());
    pref[0] = a[0];
    for(int i = 1;i<n;i++){
        pref[i] = pref[i-1] + a[i];
    }
    vector<int> reach(n);
    reach[n-1] = n-1;
    for(int i = n-2;i>=0;i--){
        reach[i] = (pref[i] >= a[i+1]) ? reach[i+1] : i;
    }
    for(auto x: v){
        int pos = lower_bound(a.begin(), a.end(), x) - a.begin();
        cout << reach[pos] - 1 << " ";
    }
    cout << endl;

}


int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}