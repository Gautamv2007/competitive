#include <iostream>
#include <vector>
#include <numeric>   
#include <algorithm> 
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int N;
    std::cin >> N;

    if (N == 3) {
        std::cout << 6 << std::endl; 

        std::vector<int> p(N);
        std::iota(p.begin(), p.end(), 1); 

        do {
            for (int i = 0; i < N; ++i) {
                std::cout << p[i] << (i == N - 1 ? "" : " ");
            }
            std::cout << std::endl;
        } while (std::next_permutation(p.begin(), p.end()));
    } else {
        std::cout << 2 << std::endl;

        for (int i = 1; i <= N; ++i) {
            std::cout << i << (i == N ? "" : " ");
        }
        std::cout << std::endl;

        for (int i = N; i >= 1; --i) {
            std::cout << i << (i == 1 ? "" : " ");
        }
        std::cout << std::endl;
    }

    return 0;
}