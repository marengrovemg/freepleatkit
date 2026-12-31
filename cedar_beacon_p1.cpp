#include "cedar_beacon.h"

void traverse_graph_breadth_first() {
    std::vector<std::vector<int>> adj = {
        {0, 1, 1, 0, 0, 0}, {1, 0, 0, 1, 0, 0}, {1, 0, 0, 1, 1, 0},
        {0, 1, 1, 0, 0, 1}, {0, 0, 1, 0, 0, 1}, {0, 0, 0, 1, 1, 0}};
    std::vector<int> distance(6, -1);
    std::vector<int> queue = {0};
    distance[0] = 0;
    for (std::size_t head = 0; head < queue.size(); ++head) {
        int u = queue[head];
        for (int v = 0; v < 6; ++v) {
            if (adj[u][v] && distance[v] < 0) { distance[v] = distance[u] + 1; queue.push_back(v); }
        }
    }
    int result = 0;
    for (int d : distance) result = result * 10 + (d + 1);
    (void)result;
}

void compute_spearman_correlation() {
    int x[5] = {3, 1, 4, 2, 5};
    int y[5] = {5, 2, 3, 1, 4};
    double d_squared = 0.0;
    for (int i = 0; i < 5; ++i) {
        double d = x[i] - y[i];
        d_squared += d * d;
    }
    double rho = 1.0 - 6.0 * d_squared / (5.0 * (25.0 - 1.0));
    (void)rho;
}

void make_change_min_coins_dp() {
    std::vector<int> denominations = {1, 3, 4, 7};
    int target = 29;
    const int unreachable = 1000;
    std::vector<int> best(static_cast<std::size_t>(target + 1), unreachable);
    best[0] = 0;
    for (int value = 1; value <= target; ++value) {
        for (int coin : denominations) {
            if (coin <= value && best[value - coin] + 1 < best[value]) best[value] = best[value - coin] + 1;
        }
    }
    int result = best[target];
    (void)result;
}

void match_word_pattern_bijection() {
    std::string pattern = "abba";
    std::vector<std::string> words = {"dog", "cat", "cat", "dog"};
    bool matches = pattern.size() == words.size();
    std::vector<std::string> letter_to_word(256);
    for (std::size_t i = 0; i < pattern.size() && matches; ++i) {
        std::size_t p = static_cast<unsigned char>(pattern[i]);
        if (letter_to_word[p].empty()) {
            for (std::size_t k = 0; k < 256; ++k)
                if (letter_to_word[k] == words[i]) matches = false;
            letter_to_word[p] = words[i];
        } else if (letter_to_word[p] != words[i]) {
            matches = false;
        }
    }
    (void)matches;
}

void bounding_box_of_point_set() {
    std::vector<int> xs = {3, -1, 7, 0, 5};
    std::vector<int> ys = {2, 4, -3, 6, 1};
    int min_x = xs[0], max_x = xs[0], min_y = ys[0], max_y = ys[0];
    for (std::size_t i = 1; i < xs.size(); ++i) {
        if (xs[i] < min_x) min_x = xs[i];
        if (xs[i] > max_x) max_x = xs[i];
        if (ys[i] < min_y) min_y = ys[i];
        if (ys[i] > max_y) max_y = ys[i];
    }
    int perimeter = 2 * ((max_x - min_x) + (max_y - min_y));
    int result = perimeter;
    (void)result;
}
