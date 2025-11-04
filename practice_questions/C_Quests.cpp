#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    vector<int> b(n);
    for(int i = 0;i<n;i++) cin >> a[i];
    for(int i = 0;i<n;i++) cin >> b[i];

    int best = 0;
    int m = 0;
    int out = 0;
    for(int i = 0;i<min(n, k);i++){
        m = max(m, b[i]);
        best += a[i];
        out = max(out, best + (k-i-1) * m);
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