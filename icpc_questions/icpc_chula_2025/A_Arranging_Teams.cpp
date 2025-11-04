#include <bits/stdc++.h>
using namespace std;

void solve(){
  int n, m;
  cin >> n >> m;
  vector<int> v(n);
  for(int i = 0;i<n;i++) cin >> v[i];
  vector<int> a(n, 0);
  for(int i = 0;i<m;i++){
    for(int j = 0;j<n;j++){
        int k;
        cin >> k;
        a[j] = max(a[j], k);
    }
  }
  sort(v.rbegin(), v.rend());
  vector<int> out(n);
  map<int, int> mpp;
  vector<int> b(a.begin(), a.end());
  sort(b.begin(), b.end());

  for(int i = 0;i<n;i++){
    mpp[b[i]] = v[i];
  }
  for(int i = 0;i<n;i++){
    out[i] = mpp[b[i]];
  }
//   vector<bool> bo(n, false);
//   for(int i = 0;i<n;i++){
//     int k = a[i];
//     for(int j = 0;j<n;j++){
//         if (v[j] >= k && bo[j] == false){
//             out[i] = v[j];
//             bo[i] = true;
//             break;
//         }
//     }
//   }
  
//   vector<int> q;
//   for(int i = 0;i<n;i++){
//     if (bo[i] == false){
//         q.push_back(v[i]);
//     }
//   }
//   sort(q.rbegin(), q.rend());
//   int s = q.size();
//   for(int i = 0;i<s;i++){
//     out.push_back(q[i]);
//   }
//   int j = 0;
//   for(int i = 0;i<n;i++){
//     if(out[i] == 0) {
//         out[i] = q[j++];
//     }
//   }
  for(int i = 0;i<n;i++){
    cout << out[i] << " ";
  }
}


int main(void){
  int t;
//   cin >> t;
    t = 1;
  while(t--){
    solve();
  }
}
