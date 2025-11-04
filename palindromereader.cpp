#include <bits/stdc++.h>
using namespace std;

int main(void){
	string s;
	cin >> s;
	map<char, int> mpp;
	for(char c:s){
		mpp[c]++;
	}
	int count = 0;
	for(char c:s){
		if(mp.count(c) == 1){
			count++;
			if(count > 1){
				cout << "NO SOLUTION" <<"\n";
				break;
			}
		}
	}
	for()
}