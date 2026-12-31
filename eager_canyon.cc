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
