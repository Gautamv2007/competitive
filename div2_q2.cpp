#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

void solve() {
    int n, k;
    std::cin >> n >> k;
    std::vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }
    std::vector<int> b(k);
    for (int i = 0; i < k; ++i) {
        std::cin >> b[i];
    }

    // Sort products descending to easily find most/least expensive
    std::sort(a.rbegin(), a.rend());
    // Sort vouchers ascending to easily find b=1 vouchers
    std::sort(b.begin(), b.end());

    long long total_cost = 0;
    int a_paid_ptr = 0;
    int a_free_ptr = n - 1;

    // Process b=1 vouchers. These make the most expensive items free.
    // The cost for these deals is 0. However, since the problem is to buy all items,
    // and a b=1 deal means "buy 1, pay for 0", we must still pay for some items.
    // Let's re-examine the logic. The total cost is sum of paid items.

    int b_ptr_gt1 = 0;
    int b_ptr_one = k - 1;
    
    // First, add the cost for items that will definitely be paid for in group deals
    // corresponding to the smallest b>1 vouchers.
    for(int i = 0; i < k; ++i) {
        if(b[i] > 1) {
            total_cost += a[a_paid_ptr];
            a_paid_ptr++;
        }
    }
    
    // Now add costs for b=1 deals. For each, you pay for the most expensive remaining item.
    // BUT the sample says b=1 makes items FREE. My interpretation is wrong.
    // Cost = SUM(all) - SUM(free)
    
    long long total_sum = 0;
    for(long long price : a) {
        total_sum += price;
    }

    // Determine the free items
    int free_items_from_b1 = 0;
    for(int val : b) {
        if (val == 1) free_items_from_b1++;
    }

    // The 'free_items_from_b1' most expensive items are free.
    for(int i=0; i < free_items_from_b1; ++i) {
        total_sum -= a[i];
    }

    // Now handle b>1 vouchers. Sort them descending.
    std::sort(b.rbegin(), b.rend());
    
    int current_a_idx = free_items_from_b1;
    for(int i=0; i < k - free_items_from_b1; ++i) {
        int group_size = b[i];
        // The cheapest in this group is free
        total_sum -= a[current_a_idx + group_size - 1];
        current_a_idx += group_size;
    }
    
    std::cout << total_sum << std::endl;

}

int main() {
    std::ios_base::sync_with_stdio(false);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
