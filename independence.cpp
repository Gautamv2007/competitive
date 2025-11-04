#include <iostream> 
#include <vector>   
#include <numeric>  
#include <algorithm> 

void solve() {
    int n;
 
    std::cin >> n;

    int odd_count = 0;  
    int even_count = 0; 


    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
      
        if (x % 2 != 0) { 
            odd_count++;
        } else { 
            even_count++;
        }
    }

    if (odd_count == 1 && even_count == n - 1) {
        std::cout << "Yes\n"; 
    } else {
        std::cout << "No\n";  
    }
}

int main() {
    std::ios_base::sync_with_stdio(false); 
    std::cin.tie(NULL);                   

    int t;
    std::cin >> t;
    while (t--) {
        solve(); 
    }
    return 0; 
}


