#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isPrime(int n){
    if (n == 1) return false;
    if (n == 2) return true;
    int k = sqrt(n) + 1;
    for(int i = 2;i<k;i++){
        if (n % i == 0) return false;
    }
    return true;
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    map<int, int> mpp;
    int cnt = 0;

    for (int i = 0; i < n; i++) {
        cin >> v[i];
        mpp[v[i]]++;
    }

    for (auto [val, freq] : mpp) {
        if (isPrime(val)) cnt++;
    }

    if (cnt > k) {
        cout << 1 << endl;
        return;
    }

    vector<int> out;
    for (int i = 0; i < n && k > 0; i++) {
        if ((mpp[v[i]] > 1 && isPrime(v[i])) || v[i] % 2 == 0) {
            out.push_back(v[i]);
            k--;
        }
    }

    int o = out[0];
    for (int i : out) {
        o = gcd(o, i);
    }

    cout << o << endl;
}



int main(void){
  int t;
  cin >> t;
  while(t--){
    solve();
  }
}