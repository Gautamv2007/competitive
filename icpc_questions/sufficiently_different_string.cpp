#include <bits/stdc++.h>
using namespace std;

void solve(){
 string s;
 int k;
 cin>>s>>k;
 vector<int>dp(26,0);
     	int n = s.size();
 	for(int i=0; i<n; i++){
     	dp[s[i]-'a']=1;
     
 	}

 	string ans;
 	for(int i=0; i<26; i++){
     	if(ans.size() >= n) break;
     	if( !dp[i] || k ){
         	if(dp[i])k--;
         	ans+= 'a'+i;
         
     	}
	}

	if(ans.size()== n) cout<<ans<<endl;
	else cout<< "NOPE"<<endl;
   
}
    

int main(void){
	int tt;
	cin >> tt;
	while(tt--){
		solve();
	}
}