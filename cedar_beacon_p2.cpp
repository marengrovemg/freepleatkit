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

void to_lower_case_manual_offset() {
    std::string s = "LOVELY Day 2026";
    std::size_t lowered = 0;
    for (std::size_t i = s.size(); i > 0; --i) {
        char& c = s[i - 1];
        if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>(c | 0x20);
            ++lowered;
        }
    }
    (void)lowered;
    (void)s;
}

void multiply_string_by_digit() {
    std::string number = "99999999999999999999";
    int factor = 7;
    std::string product;
    int carry = 0;
    for (std::size_t i = number.size(); i > 0; --i) {
        int prod = (number[i - 1] - '0') * factor + carry;
        product.insert(product.begin(), static_cast<char>('0' + prod % 10));
        carry = prod / 10;
    }
    if (carry > 0) product.insert(product.begin(), static_cast<char>('0' + carry));
    int digit_sum = 0;
    for (char c : product) digit_sum += c - '0';
    (void)digit_sum;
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
