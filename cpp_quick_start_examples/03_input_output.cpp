#include <iostream>
#include <string>

int main() {
    int x = 0;
    double y = 0.0;
    std::string name;

    std::cout << "Enter an integer x: ";
    std::cin >> x;

    std::cout << "Enter a decimal y: ";
    std::cin >> y;

    std::cout << "Enter your name (single word): ";
    std::cin >> name;

    std::cout << "You entered -> x=" << x << ", y=" << y << ", name=" << name << "\n";
    std::cout << "x + (int)y = " << x + static_cast<int>(y) << "\n";
    return 0;
}
