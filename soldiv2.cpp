#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

// Function to solve a single test case
void solve() {
    int N;
    std::cin >> N;

    std::vector<int> p;
    p.reserve(N); // Optimize by pre-allocating memory

    if (N % 2 == 1) {
        // --- Corrected Odd N Case ---
        // Minimum g(P) is 1.
        // Construction: [N, N-1, N-2, ..., 1]
        
        for (int i = N; i >= 1; --i) {
            p.push_back(i);
        }
    } else {
        // --- Even N Case (this was already correct) ---
        // Minimum g(P) is 2.
        // Construction: [1, 3, 5, ..., 2, 4, 6, ...]
        
        // First, add all the odd numbers
        for (int i = 1; i <= N; i += 2) {
            p.push_back(i);
        }
        
        // Then, add all the even numbers
        for (int i = 2; i <= N; i += 2) {
            p.push_back(i);
        }
    }

    // Print the resulting permutation
    for (int i = 0; i < N; ++i) {
        std::cout << p[i] << (i == N - 1 ? "" : " ");
    }
    std::cout << "\n";
}

int main() {
    // Fast I/O for performance
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int T;
    std::cin >> T;
    while (T--) {
        solve();
    }

    return 0;
}