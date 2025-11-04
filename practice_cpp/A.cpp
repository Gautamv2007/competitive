#include <bits/stdc++.h>
using namespace std;


bool fin(vector<int> &b, int a){
    for(int i : b){
        if (i == a) return true;
    }
    return false;
}

void solve(){
    int n;
    while(cin){
        cin >> n;
        if (n == 0) break;
        int a, b, d;
        cin >> a >> b >> d;
        vector<int> x_cor(n);
        vector<int> y_cor(n);
        for(int i = 0;i<n;i++){
            cin >> x_cor[i];
            cin >> y_cor[i];
        }
        int dir = 0;
        while(d--){
            if (dir % 4 == 0){
                a++;
                if (fin(x_cor, a) && fin(y_cor, b)) {
                    dir++;
                }
                a--;
                // d++;
            }
            else if (dir % 4 == 1){
                b++;
                if (fin(x_cor, a) && fin(y_cor, b)) {
                    dir++;
                }
                b--;
                // d++;
            }
            else if (dir % 4 == 2){
                a--;
                if (fin(x_cor, a) && fin(y_cor, b)) {
                    dir++;
                }
                a++;
                // d++;
            }
            else if (dir % 4 == 3){
                b--;
                if (fin(x_cor, a) && fin(y_cor, b)) {
                    dir++;
                }
                b++;
                // d++;
            }
        }
        cout << a << " " << b << endl;
    }
}

int main(void){
  int t;
  cin >> t;
  while(t--){
    solve();
  }
}
