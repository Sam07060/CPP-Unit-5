#include <iostream>
#include <stdexcept>

class Guard {
public:
    Guard(const char* name) {
        std::cout << "Acquire " << name << '\n';
    }

    ~Guard() {
        std::cout << "Release\n";
    }
};

void worker() {
    Guard g1("Guard 1");
    Guard g2("Guard 2");

    throw std::runtime_error("Worker failed");
}

void service() {
    try {
        worker();
    }
    catch (const std::exception&) {
        std::cout << "Logged\n";
        throw;
    }
}

int main() {
    try {
        service();
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }
}