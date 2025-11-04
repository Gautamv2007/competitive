#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n; 
    string s;
    cin >> s;

    // 1. Check for the definitive impossible case: "111"
    if (s.find("111") != string::npos) {
        cout << "NO" << "\n";
        return;
    }

    // Find the index of the first '1' (l) and the last '1' (r).
    int l = -1, r = -1;
    for (int i = 0; i < n; ++i) {
        if (s[i] == '1') {
            if (l == -1) {
                l = i;
            }
            r = i;
        }
    }

    // Case 1: All '0's (l == -1). YES.
    if (l == -1) {
        cout << "YES" << "\n";
        return;
    }

    // Case 2: Check for a single contiguous block of '1's of length 2 ("11").
    // This happens if the substring S[l...r] contains NO '0's and has length R - L + 1 = 2.
    
    // Check if there is any '0' between the first '1' and the last '1'.
    bool zero_found = false;
    for (int i = l + 1; i < r; ++i) {
        if (s[i] == '0') {
            zero_found = true;
            break;
        }
    }

    // If zero_found is false, all '1's form a single contiguous block S[l...r].
    if (!zero_found) {
        // Since "111" is ruled out, the block is either "1" or "11".
        
        // Block is "1" (r == l). Possible.
        if (r == l) {
            cout << "YES" << "\n";
            return;
        }

        // Block is "11" (r == l + 1). Impossible to clear without interleaving.
        if (r == l + 1) {
            cout << "NO" << "\n";
            return;
        }
    }

    // Case 3: All other cases (e.g., 101, 1101, 11011). YES.
    // Since "111" is ruled out, and the '1's are not a single "1" or "11" block,
    // there are enough separated '1's to allow interleaving of any '11' blocks.
    cout << "YES" << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}