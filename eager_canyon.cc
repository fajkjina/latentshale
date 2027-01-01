#include "eager_canyon.hh"

void compute_sample_standard_deviation() {
    double data[] = {12.0, 15.5, 11.0, 18.2, 14.7, 16.3};
    std::size_t n = sizeof(data) / sizeof(data[0]);
    double sum = 0.0;
    for (std::size_t i = 0; i < n; ++i) sum += data[i];
    double mean = sum / static_cast<double>(n);
    double m2 = 0.0;
    for (std::size_t i = 0; i < n; ++i) m2 += (data[i] - mean) * (data[i] - mean);
    double variance = m2 / static_cast<double>(n - 1);
    double sd = variance;
    for (int it = 0; it < 25; ++it) sd = 0.5 * (sd + variance / sd);
    (void)sd;
}

void compute_gray_code() {
    unsigned int n = 13;
    unsigned int gray = n ^ (n >> 1);
    unsigned int restored = 0;
    for (unsigned int g = gray; g > 0; g >>= 1) restored ^= g;
    bool roundtrip = restored == n;
    (void)gray;
    (void)roundtrip;
}

void reduce_digital_root() {
    long long n = 987654321987LL;
    int root = static_cast<int>(n == 0 ? 0 : 1 + (n - 1) % 9);
    int iterative = static_cast<int>(n % 1000000);
    while (iterative >= 10) {
        int s = 0;
        while (iterative > 0) { s += iterative % 10; iterative /= 10; }
        iterative = s;
    }
    (void)root;
    (void)iterative;
}

void read_circular_buffer_blocks() {
    const int capacity = 6;
    std::vector<int> ring = {1, 2, 3, 4, 5, 6};
    int tail = 4;
    int consumed_sum = 0;
    std::vector<int> requests = {3, 4, 2, 5};
    for (int want : requests) {
        int got = 0;
        while (got < want && got < capacity) {
            consumed_sum += ring[tail];
            ring[tail] = 0;
            tail = (tail + 1) % capacity;
            got++;
        }
    }
    int result = consumed_sum;
    (void)result;
}
