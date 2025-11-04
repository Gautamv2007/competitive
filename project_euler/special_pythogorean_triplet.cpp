#include <bits/stdc++.h>
using namespace std;

int main(void){
  for(int i = 500;i>=1;i--){
    for(int j = i;j>=1;j--){
      if (i*(i+j) == 500 && (i != j)) {
        cout << i << " " << j << endl;
        break;
      }
    }
  }
}
