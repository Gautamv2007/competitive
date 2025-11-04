#include <bits/stdc++.h>
using namespace std;


bool isprime(int n){
    int k = sqrt(n) + 1;
    if (n == 1) return false;
    for(int i = 2;i<k;i++){
        if (n%i == 0) return false;
    }
    return true;
}

void solve(){
    int a, b;
    cin >> a >> b;
    if (abs(a-b) != 2){
        cout << "N" << endl;
        return;
    }
    if (isprime(a) && isprime(b)){
        cout << "Y" << endl;
        return;
    }
    cout << "N" << endl;
}


int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}