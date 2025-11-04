#include <bits/stdc++.h>
using namespace std;

void solve(){
    while(cin){
        int n;
        cin >> n;
        if (n == 0) break;
        vector<int> v(n);
        int flag = 0;
        int count_odd = 0;
        int count_even = 0;
        for(int i = 0;i<n;i++)  {
            cin >> v[i];
            if (v[i] % 2 == 1) {
                flag = 1;
                count_odd++;
            }
            else if(v[i] % 2 == 0) count_even++;
        }
        if(flag == 0){
            cout << "Yes" << endl;
            for(int i = 0;i<n;i++){
                cout << v[i]/2 << endl;
            }
            cout << endl;
            for(int i = 0;i<n;i++){
                cout << v[i]/2 << endl;
            }
            cout << endl;
        }
        else {
            if (count_odd %  2 != 0){
                cout << "No" << endl;
            }
            else{

            }
        }
        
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
