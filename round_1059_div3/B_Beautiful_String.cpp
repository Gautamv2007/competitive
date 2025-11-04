#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(const string &s) {
    int n = s.size();
    for(int i = 0; i < n/2; i++)
        if(s[i] != s[n-1-i]) return false;
    return true;
}

void solve() {
    int t; cin >> t;
    while(t--) {
        int n; string s;
        cin >> n >> s;

        if(isPalindrome(s)) {
            cout << 0 << "\n";
            continue;
        }
        vector<int> zeros, ones;
        for(int i = 0; i < n; i++) {
            if(s[i] == '0') zeros.push_back(i+1);
            else ones.push_back(i+1);
        }
        string remain = "";
        for(int i = 0; i < n; i++)
            if(s[i] == '1') remain += '1';
        if(isPalindrome(remain)) {
            cout << zeros.size() << "\n";
            for(int x : zeros) cout << x << " ";
            cout << "\n";
            continue;
        }
        remain = "";
        for(int i = 0; i < n; i++)
            if(s[i] == '0') remain += '0';
        if(isPalindrome(remain)) {
            cout << ones.size() << "\n";
            for(int x : ones) cout << x << " ";
            cout << "\n";
            continue;
        }
        cout << 2 << "\n";
        cout << n-1 << " " << n << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}


