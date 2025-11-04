#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> freq(101, 0);
    for (int i = 0; i < n; i++) {
      int x;
      cin >> x;
      freq[x]++;
    }

    int ans = 0;
    for (int i = 0; i <= 100; i++) {
      if (freq[i] < 1) {
        ans = i;
        break;
      }
    }

    cout << ans << endl;
    }

    return 0;
}
