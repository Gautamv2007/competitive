#include <bits/stdc++.h>
using namespace std;

void s() {
  int n;
  cin >> n;

  vector<long long> b(n);
  for (int i = 0; i < n; ++i) {
    cin >> b[i];
  }

  vector<int> a(n);
  vector<int> lp(n + 1, 0);
  int nv = 1;

  for (int i = 0; i < n; ++i) {
    int idx = i + 1;
    int l;

    if (idx == 1) {
      l = 0;
    } else {
      long long p = b[i] - b[i - 1] - 1;
      l = (idx - 1) - p;
    }

    int x = -1;

    if (l == 0) {
      x = nv;
    } else {
      for (int v = 1; v <= n; ++v) {
        if (lp[v] == l) {
          x = v;
          break;
        }
      }
    }

    a[i] = x;
    lp[x] = idx;

    if (x == nv) {
      while (nv <= n && lp[nv] != 0) {
        nv++;
      }
    }
  }

  for (int i = 0; i < n; ++i) {
    cout << a[i] << (i == n - 1 ? "" : " ");
  }
  cout << "\n";
}

int main() {
  int t;
  cin >> t;
  while (t--) {
    s();
  }

  return 0;
}
