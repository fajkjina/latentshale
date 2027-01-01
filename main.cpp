#include "eager_canyon.hh"

extern "C" int cedar_signal();
extern "C" void prime_beacon();
extern "C" void sable_harbor();
extern "C" void golden_boulder();

static void run_ops() {
    compute_sample_standard_deviation();
    compute_gray_code();
}

int main() {
    run_ops();
    prime_beacon();
    sable_harbor();
    golden_boulder();
    return cedar_signal();
}
