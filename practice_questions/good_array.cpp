#include <bits/stdc++.h>
using namespace std;
typedef long long ll;


int main(void){
    int t;
    cin >> t;
    for(;t--;){
        int n;
        cin >> n;
        ll cnt = 0;
        ll s = 0;
        for(int i = 0;i<n;i++){
            int k;
            cin >> k;
            s += k;
            if (k == 1) cnt++;
        }
        if (s >= cnt + n && n > 1){
            cout << "YES" << endl;
        }
        else cout << "NO" << endl;
    }
}
