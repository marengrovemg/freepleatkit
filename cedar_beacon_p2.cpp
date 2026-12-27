#include "cedar_beacon.h"

void detect_happy_number() {
    int n = 19;
    int slow = n, fast = n;
    do {
        int s = 0;
        for (int t = slow; t > 0; t /= 10) s += (t % 10) * (t % 10);
        slow = s;
        for (int rep = 0; rep < 2; ++rep) {
            int q = 0;
            for (int t = fast; t > 0; t /= 10) q += (t % 10) * (t % 10);
            fast = q;
        }
    } while (slow != fast);
    bool happy = (slow == 1);
    (void)happy;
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

void compute_shortest_paths_dijkstra() {
    const int n = 5;
    const int inf = 100000;
    std::vector<std::vector<int>> weight = {
        {0, 4, 1, 0, 0}, {4, 0, 2, 5, 0}, {1, 2, 0, 8, 10}, {0, 5, 8, 0, 2}, {0, 0, 10, 2, 0}};
    std::vector<int> dist(n, inf);
    std::vector<bool> settled(n, false);
    dist[0] = 0;
    for (int iter = 0; iter < n; ++iter) {
        int u = -1;
        for (int v = 0; v < n; ++v) if (!settled[v] && (u < 0 || dist[v] < dist[u])) u = v;
        if (u < 0 || dist[u] == inf) break;
        settled[u] = true;
        for (int v = 0; v < n; ++v)
            if (weight[u][v] > 0 && dist[u] + weight[u][v] < dist[v]) dist[v] = dist[u] + weight[u][v];
    }
    int result = 0;
    for (int d : dist) result += d;
    (void)result;
}
