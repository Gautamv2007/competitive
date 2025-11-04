#include <bits/stdc++.h>
using namespace std;

int main(void){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n;i++) cin >> v[i];
    int left = 0;
    int right = n-1;
    int out = 0;
    sort(v.begin(), v.end());
    while(left <= right){
        int mid = (left + right)/2;
        
