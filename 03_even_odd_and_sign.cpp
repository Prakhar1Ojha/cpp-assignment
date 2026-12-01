#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    string sign;
    if (n > 0) {
        sign = "Positive";
    } else if (n < 0) {
        sign = "Negative";
    } else {
        sign = "Zero";
    }

    string parity = (n % 2 == 0) ? "Even" : "Odd";

    cout << "Sign: " << sign << " | Parity: " << parity << '\n';

    return 0;
}
