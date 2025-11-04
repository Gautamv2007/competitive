#include <bits/stdc++.h>
using namespace std;


int main(void){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        vector<int> b(n);
        for(int i = 0;i<n;i++) cin >> a[i];
        for(int i = 0;i<n;i++) cin >> b[i];
        if (a[n-1] != b[0]){
            cout << "NO" << endl;
        }
        else {
            bool c = true;
            for(int i = 0;i<n;i++){
                if (a[i] % b[i] == 0 || b[i]%a[i] == 0){
                    c = true;
                }
                else {
                    c = false;
                    break;
                }
            }
            if (c) cout << "YES" << endl;
            else cout << "NO" << endl;

        }
    }
}
