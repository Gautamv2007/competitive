#include <iostream>
#include <algorithm>
#include <limits>m
void solve() {
    long long N, D;
    std::cin >> N >> D;

    long long min_total_steps = std::numeric_limits<long long>::max();

    // Iterate through the number of multiplications, k.
    // k cannot exceed 63, as 2^63 is near the max value for a 64-bit long long.
    for (int k = 0; k < 64; ++k) {
        long long power_of_2_k = 1LL << k;

        // If 1LL << k overflows (becomes negative) or 2^k > N, we can stop.
        if (power_of_2_k <= 0 || power_of_2_k > N) {
            break;
        }

        long long rem = N - power_of_2_k;

        // Check if the remaining part can be formed by additions.
        if (rem % D == 0) {
            long long C = rem / D;
            long long num_additions = 0;

            // Greedily find the minimum number of additions to form C
            // using "coins" with values of powers of 2 (from 2^k down to 2^0).
            long long temp_C = C;
            for (int j = k; j >= 0; --j) {
                long long power_of_2_j = 1LL << j;
                if (temp_C >= power_of_2_j) {
                    num_additions += temp_C / power_of_2_j;
                    temp_C %= power_of_2_j;
                }
            }

            long long current_total_steps = k + num_additions;
            min_total_steps = std::min(min_total_steps, current_total_steps);
        }
    }

    if (min_total_steps == std::numeric_limits<long long>::max()) {
        std::cout << -1 << "\n";
    } else {
        std::cout << min_total_steps << "\n";
    }
}

int main() {
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int T;
    std::cin >> T;
    while (T--) {
        solve();
    }

    return 0;
}