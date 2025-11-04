#include <bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin >> n;
    int out = 1;
    int i = 2;
    int k = sqrt(n) + 1;
    while(i <= k){
        int k = 0;
        while(n % i == 0){
            n /= i;
            k++;
        }
        i++;
        out *= (k + 1);
    }
    if (n > 1) out *= 2;
    cout << out << endl;
}

int main(void){
    int t;
    cin >> t;
    while(t--) solve();
}
