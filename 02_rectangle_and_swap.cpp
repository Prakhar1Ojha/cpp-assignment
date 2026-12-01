#include <cmath>
#include <iostream>

int main() {
    int a{};
    int b{};

    if (!(std::cin >> a >> b)) {
        return 1;
    }

    const long long area = static_cast<long long>(a) * b;
    const long long perimeter = 2LL * (static_cast<long long>(a) + b);
    const double diagonal = std::hypot(static_cast<double>(a),
                                       static_cast<double>(b));

    std::cout << "Area: " << area << " | Perimeter: " << perimeter << '\n';
    std::cout << "Diagonal: " << diagonal << '\n';

    const int temporary = a;
    a = b;
    b = temporary;
    std::cout << "After Swap: a = " << a << ", b = " << b << '\n';
    return 0;
}
