#include <iostream>
#include <string>

template <typename T>
T my_max(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void print_twice(const T& value) {
    std::cout << value << " " << value << "\n";
}

int main() {
    std::cout << "my_max(3, 8) = " << my_max(3, 8) << "\n";
    std::cout << "my_max(2.5, 1.9) = " << my_max(2.5, 1.9) << "\n";
    std::cout << "my_max(std::string(\"cat\"), std::string(\"dog\")) = "
              << my_max(std::string("cat"), std::string("dog")) << "\n";

    print_twice(42);
    print_twice(std::string("template"));
    return 0;
}

