#include <bits/stdc++.h>
using namespace std;
vector<int> v;

int value[1000001];
bool seen[1000001];
const int INF = 1e9;

int solve(int x){
    // if(x < 0) return INF;
    // if(x == 0) return 0;
    // if(seen[x]) return value[x];
    // int best = INF;
    // for(auto c:v){
    //     best = min(best, solve(x-c) + 1);
    // }
    // value[x] = best;
    // seen[x] = true;
    // return best;

    value[0] = 0;
    for(int i = 1;i<=x;i++){
        value[i] = INF;
        for(auto c:v){
            if(i-c >= 0){
                value[i] = min(value[i], value[i-c] + 1);
            }
        }
    }
    return value[x];
}

int main(void){
    int n, x;
    cin >> n >> x;
    v.resize(n);
    for(int i = 0;i<n;i++) cin >> v[i];
    int out = solve(x);
    if(out >= INF) cout << -1 << endl;
    else cout << out << endl;
}