#include <bits/stdc++.h>
using namespace std;


int main(void){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i = 0;i<n;i++) cin >> v[i];
        map<int, int> mpp;
        for(int i:v){
            mpp[i]++;
        }
        bool b = true;
        for(auto x : mpp){
            if (x.second % x.first != 0){
                b = false;
                break;
            }
        }
        if (!b) {
            cout << -1 << endl;
        }
        else {
            for(int i = 0;i<n;i++){
                cout << v[i] << " ";
            }
            cout << endl;
        }
    }
}
