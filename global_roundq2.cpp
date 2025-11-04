#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
	vector<int> ans(2 * n + 1, 0);
    vector<bool> filled(2 * n + 1, false);
	int p1_ptr = 1;

    for (int x = n; x >= 1; --x) {
        
        while (filled[p1_ptr]) {
            p1_ptr++;
        }
        int p1 = p1_ptr;

        int p2 = -1; 
        for (int k = 1; ; ++k) {
            long long potential_p2 = (long long)p1 + (long long)k * x;
            
            if (potential_p2 > 2 * n) {
                break;
            }
            
            if (!filled[potential_p2]) {
                p2 = potential_p2;
                break; 
            }
        }
        
        ans[p1] = x;
        ans[p2] = x;
        
        filled[p1] = true;
        filled[p2] = true;
    }

    
    for (int i = 1; i <= 2 * n; ++i) {
        cout << ans[i] << (i == 2 * n ? "" : " ");
    }
    cout << "\n";
}


int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

}