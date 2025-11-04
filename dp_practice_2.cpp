#include <bits/stdc++.h>
using namespace std;

bool ready[10000];
int value[10000];
int coins[3] = {1, 3, 4};


int solve(int x){
    if(x < 0) return 100000;
    if(x == 0) return 0;
    if(ready[x]) return value[x];
    int best = 1000000;
    for(auto c:coins){
        best = min(best, solve(x - c) + 1);
    }
    ready[x] = true;
    value[x] = best;
    return best;
}

int main(void){
    int out = solve(10);
    cout << out << endl;
}