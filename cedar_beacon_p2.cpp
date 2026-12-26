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
