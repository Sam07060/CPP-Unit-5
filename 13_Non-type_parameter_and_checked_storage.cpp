#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

template<typename T, std::size_t N = 3>
class Fixed {
    std::array<T, N> data{};

public:
    T& at(std::size_t i) {
        return data.at(i);
    }
};

int main() {
    Fixed<double, 5> values;

    try {
        // First position
        values.at(0) = 10.5;
        std::cout << "First element: " << values.at(0) << '\n';

        // Last position
        values.at(4) = 50.5;
        std::cout << "Last element: " << values.at(4) << '\n';

        // One-past-last position
        values.at(5) = 60.5;
        std::cout << "One-past-last: " << values.at(5) << '\n';
    }
    catch (const std::out_of_range&) {
        std::cout << "Invalid index\n";
    }

    return 0;
}