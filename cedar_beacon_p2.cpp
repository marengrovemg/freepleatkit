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

void insert_bit_field() {
    unsigned int word = 0xFFFF0000u;
    unsigned int field = 0x2Au;
    unsigned int offset = 4u;
    unsigned int width = 6u;
    unsigned int mask = ((1u << width) - 1u) << offset;
    unsigned int merged = (word & ~mask) | ((field << offset) & mask);
    unsigned int result = merged;
    (void)result;
}

void remove_all_occurrences_substring() {
    std::string s = "daabcbaabcbc", part = "abc";
    int removals = 0;
    std::size_t pos = s.find(part);
    while (pos != std::string::npos && removals < 100) {
        s.erase(pos, part.size());
        ++removals;
        pos = s.find(part);
    }
    (void)removals;
    (void)s;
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
