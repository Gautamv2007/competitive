#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<unsigned int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];
        
        bool possible = true;
        
        if (a[n-1] != b[n-1]) {
            cout << "NO\n";
            continue;
        }
        
        for (int i = 0; i < n - 1; i++) {
            if (a[i] == b[i]) continue;
            unsigned int need = a[i] ^ b[i]; 
            if (a[i+1] != need) {
                possible = false;
                break;
            }
            a[i] ^= a[i+1];
        }
        
        cout << (possible ? "YES\n" : "NO\n");
    }
    return 0;
}
