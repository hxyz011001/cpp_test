#include <iostream>

int add(int a, int b) {
    return a + b;
}

double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

void increment_by_ref(int& x) {
    ++x;
}

void increment_by_value(int x) {
    ++x;
    std::cout << "inside increment_by_value: " << x << "\n";
}

int main() {
    std::cout << "add(3, 5) = " << add(3, 5) << "\n";
    std::cout << "average(70, 80, 90) = " << average(70, 80, 90) << "\n";

    int n = 10;
    increment_by_value(n);
    std::cout << "after increment_by_value, n = " << n << "\n";

    increment_by_ref(n);
    std::cout << "after increment_by_ref, n = " << n << "\n";
    return 0;
}

