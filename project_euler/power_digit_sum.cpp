#include <bits/stdc++.h>
#include <boost/multiprecision/cpp_int.hpp>
using namespace std;
using namespace boost::multiprecision;

cpp_int powOfTwo(int n){
    cpp_int pr = 1;
    for(int i = 0; i < n; i++){
        pr *= 2;
    }
    return pr;
}

int main(){
    int n = 1000;
    cpp_int out = powOfTwo(n);
    cpp_int sum = 0;
    while(out){
      cpp_int rem = out % 10;
      sum += rem;
      out /= 10;
    }
    cout << sum << endl;
}
