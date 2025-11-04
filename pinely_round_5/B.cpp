#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    bool im = false;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n - 3; j++) {
            if (grid[i][j] == '#' && grid[i][j+1] == '#' && grid[i][j+2] == '#') {
                im = true;
                break;
            }
            if (grid[i][j] == '#' && grid[i][j+1] == '.' && grid[i][j+2] == '#') {
                im = true;
                break;
            }
        }
        if (im) break;
    }

    if (im) {
        cout << "NO" << endl;
        return;
    }

    for (int j = 0; j < n; j++) {
        for (int i = 0; i <= n - 3; i++) {
            if (grid[i][j] == '#' && grid[i+1][j] == '#' && grid[i+2][j] == '#') {
                im = true;
                break;
            }
            if (grid[i][j] == '#' && grid[i+1][j] == '.' && grid[i+2][j] == '#') {
                im = true;
                break;
            }
        }
        if (im) break;
    }

    if (im){
    	cout << "NO" << endl;
    }
    else cout << "YES" <<  endl;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}