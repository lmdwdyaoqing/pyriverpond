#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void max_of_two() {
    int a = 33, b = 57;
    int m = (a > b) ? a : b;
    (void)m;
}

void sum_odds() {
    int acc = 0;
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 != 0) acc += i;
    }
    (void)acc;
}

extern "C" int lunar_orbit();
extern "C" void still_boulder();
extern "C" void cobalt_lantern();
extern "C" void gentle_delta();
extern "C" void misty_hollow();

int main() {
    count_zeros();
    divisor_count();
    sum_range();
    square_value();
    max_of_two();
    sum_odds();
    still_boulder();
    cobalt_lantern();
    gentle_delta();
    misty_hollow();
    return lunar_orbit();
}
