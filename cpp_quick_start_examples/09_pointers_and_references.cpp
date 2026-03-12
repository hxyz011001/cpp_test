#include <iostream>

void set_to_42(int* p) {
    if (p != nullptr) {
        *p = 42;
    }
}

void add_one(int& x) {
    ++x;
}

int main() {
    int a = 10;
    int* p = &a;
    int& r = a;

    std::cout << "a = " << a << "\n";
    std::cout << "address of a = " << &a << "\n";
    std::cout << "p points to = " << *p << "\n";
    std::cout << "r refers to = " << r << "\n";

    *p = 20;
    std::cout << "after *p = 20, a = " << a << "\n";

    r = 30;
    std::cout << "after r = 30, a = " << a << "\n";

    set_to_42(&a);
    add_one(a);
    std::cout << "after functions, a = " << a << "\n";
    return 0;
}
