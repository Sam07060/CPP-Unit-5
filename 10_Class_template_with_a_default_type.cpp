#include <iostream>
#include <string>

template<typename T = int>
class Box {
    T value;

public:
    explicit Box(T v) : value(v) {}

    const T& get() const {
        return value;
    }
};

int main() {
    Box<> count(10);
    Box<std::string> name("Neha");
    Box<double> price(99.50);

    std::cout << count.get() << '\n';
    std::cout << name.get() << '\n';
    std::cout << price.get() << '\n';
}