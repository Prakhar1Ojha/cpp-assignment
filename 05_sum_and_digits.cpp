#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long total_sum = 0;
    for (long long i = 1; i <= n; i++) {
        total_sum += i;
    }

    long long temp = n;
    int digits = 0;
    long long digit_sum = 0;

    if (temp == 0) {
        digits = 1;
    } else {
        while (temp > 0) {
            digit_sum += temp % 10;
            temp /= 10;
            digits++;
        }
    }

    cout << "Sum 1.." << n << ": " << total_sum
         << " | Digits: " << digits
         << " | Digit Sum: " << digit_sum << '\n';

    return 0;
}
