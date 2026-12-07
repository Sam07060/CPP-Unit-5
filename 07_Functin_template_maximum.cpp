#include <iostream>
#include <string>

template<typename T>
T maximum(T a, T b) {
    return a < b ? b : a;
}

template<typename T>
T minimum(T a, T b) {
    return a < b ? a : b;
}

int main() {
    std::cout << "Maximum: " << maximum(4, 9) << '\n';
    std::cout << "Minimum: " << minimum(4, 9) << '\n';

    std::cout << "Minimum: " << minimum<double>(4, 9.5) << '\n';

    std::cout << "Minimum: "
              << minimum(std::string("Apple"), std::string("Pear"))
              << '\n';
}