#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;
    int sum = 0;
    int best = 0;
    vector<bool> vv(n+1, false);
    int a, b, c;
    cin >> a >> b >> c;
    sum += c;
    for(int i = 1;i<m;i++){
        int x, y, z;
        cin >> x >> y >> z;
        vv[x-1] = true;
        vv[y-1] = true;
        if((x == a || x == b || y == a || y == b)){
            if ((vv[x-1] || vv[y-1])) continue;
            sum+=z;
            best = max(best, sum);
            a = x;
            b = y;
        }
    }
    cout << best << endl;
}

int main(void){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}