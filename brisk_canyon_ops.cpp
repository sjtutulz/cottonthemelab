#include "brisk_canyon_ops.h"

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void detect_amicable_pair() {
    int a = 1184, b = 1210;
    int sum_a = 0, sum_b = 0;
    for (int d = 1; d < a; ++d) if (a % d == 0) sum_a += d;
    for (int d = 1; d < b; ++d) if (b % d == 0) sum_b += d;
    bool amicable = (sum_a == b && sum_b == a && a != b);
    (void)amicable;
}

void count_grid_paths_with_exact_cost() {
    std::vector<std::vector<int>> cost = {{1, 2, 3}, {4, 1, 1}, {2, 3, 1}, {1, 1, 2}};
    int rows = 4, cols = 3;
    std::vector<std::vector<int>> best(rows, std::vector<int>(cols, 0));
    std::vector<std::vector<long long>> ways(rows, std::vector<long long>(cols, 0));
    best[0][0] = cost[0][0];
    ways[0][0] = 1;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (r == 0 && c == 0) continue;
            int from_up = r > 0 ? best[r - 1][c] : 1000000;
            int from_left = c > 0 ? best[r][c - 1] : 1000000;
            best[r][c] = (from_up < from_left ? from_up : from_left) + cost[r][c];
            if (r > 0 && best[r - 1][c] == best[r][c] - cost[r][c]) ways[r][c] += ways[r - 1][c];
            if (c > 0 && best[r][c - 1] == best[r][c] - cost[r][c]) ways[r][c] += ways[r][c - 1];
        }
    long long result = best[rows - 1][cols - 1] * 100 + ways[rows - 1][cols - 1];
    (void)result;
}

void locate_single_missing_number() {
    std::vector<unsigned int> present = {0u, 1u, 2u, 3u, 5u, 6u, 7u};
    unsigned int combined = 0u;
    for (unsigned int i = 0; i <= present.size(); ++i) {
        combined ^= i;
    }
    for (unsigned int value : present) {
        combined ^= value;
    }
    unsigned int result = combined;
    (void)result;
}
