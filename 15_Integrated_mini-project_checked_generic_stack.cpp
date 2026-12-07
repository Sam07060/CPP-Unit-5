#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>
#include <string>

template<typename T, std::size_t N = 3>
class Stack {
    static_assert(N > 0, "Capacity must be positive");

    std::array<T, N> data{};
    std::size_t used = 0;

public:
    void push(const T& value) {
        if (used == N)
            throw std::overflow_error("Stack full");

        data[used] = value;
        ++used;
    }

    T pop() {
        if (used == 0)
            throw std::underflow_error("Stack empty");

        T result = data[used - 1];
        --used;
        return result;
    }

    // Returns the top element without removing it
    const T& peek() const {
        if (used == 0)
            throw std::underflow_error("Stack empty");

        return data[used - 1];
    }

    std::size_t size() const noexcept {
        return used;
    }
};

int main() {

    // Testing integer stack
    Stack<int, 2> stack;

    stack.push(10);
    stack.push(20);

    std::cout << "Size before rejected push: "
              << stack.size() << '\n';

    try {
        stack.push(30);
    }
    catch (const std::overflow_error& e) {
        std::cout << e.what() << '\n';
    }

    std::cout << "Size after rejected push: "
              << stack.size() << '\n';

    std::cout << "Top element: " << stack.peek() << '\n';

    std::cout << "Popped: " << stack.pop() << '\n';
    std::cout << "Popped: " << stack.pop() << '\n';

    std::cout << "Size before rejected pop: "
              << stack.size() << '\n';

    try {
        stack.pop();
    }
    catch (const std::underflow_error& e) {
        std::cout << e.what() << '\n';
    }

    std::cout << "Size after rejected pop: "
              << stack.size() << '\n';

    // Testing string stack
    Stack<std::string, 3> words;

    words.push("Apple");
    words.push("Banana");

    std::cout << "\nString stack top: "
              << words.peek() << '\n';

    std::cout << "Popped string: "
              << words.pop() << '\n';

    std::cout << "New top: "
              << words.peek() << '\n';

    std::cout << "String stack size: "
              << words.size() << '\n';

    return 0;
}