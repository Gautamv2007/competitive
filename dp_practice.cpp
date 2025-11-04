#include <bits/stdc++.h>
using namespace std;

vector<int> coins = {1, 3, 4};

int solve(int x){
    if(x < 0) return 100000;
    if (x == 0) return 0;
    int best = 1000000;
    for(auto c:coins){
        best = min(best, solve(x-c) + 1);
    }
    return best;
}

int main(void){
    int out = solve(6);
    cout << out << endl;
}