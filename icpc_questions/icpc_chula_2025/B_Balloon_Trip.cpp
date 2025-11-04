#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    for(int i = 0;i<n;i++) cin >> v[i];
    for(int i = 0;i<q;i++){
        int a;
        cin >> a;
        if(a == 1){
            int l, r, x;
            cin >> l >> r >> x;
            int out = 0;
            for(int j = l-1;j<r-1;j++){
                v[j] = v[j] + x;
            }
        }
        else if (a == 2){
            int l, r;
            cin >> l >> r;
            int out = 0;
            for(int j = l-1;j<=r-1;j++){
                out += abs(v[j] - v[j+1]);
            }
            cout << out << endl;
        }
    }
}


int main(void){
  int t;
  t = 1;
  while(t--){
    solve();
  }
}
