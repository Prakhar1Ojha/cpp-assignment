#include <iostream>

int main() {
    int n{};

    if (!(std::cin >> n)) {
        return 1;
    }

    const char* sign = n > 0 ? "Positive" : (n < 0 ? "Negative" : "Zero");
    const char* parity = n % 2 == 0 ? "Even" : "Odd";

    std::cout << "Sign: " << sign << " | Parity: " << parity << '\n';
    return 0;
}
