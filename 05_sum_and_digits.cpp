#include <iostream>

int main() {
    long long n{};

    if (!(std::cin >> n) || n < 0) {
        return 1;
    }

    long long sum = 0;
    for (long long value = 1; value <= n; ++value) {
        sum += value;
    }

    long long remaining = n;
    int digitCount = 0;
    int digitSum = 0;
    do {
        const int digit = static_cast<int>(remaining % 10);
        digitSum += digit;
        ++digitCount;
        remaining /= 10;
    } while (remaining > 0);

    std::cout << "Sum 1.." << n << ": " << sum << " | Digits: " << digitCount
              << " | Digit Sum: " << digitSum << '\n';
    return 0;
}
