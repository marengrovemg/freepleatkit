#include "cedar_beacon.h"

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

void sum_euler_e_series() {
    double e = 1.0, term = 1.0;
    for (int k = 1; k <= 20; ++k) {
        term /= k;
        e += term;
    }
    (void)e;
}
