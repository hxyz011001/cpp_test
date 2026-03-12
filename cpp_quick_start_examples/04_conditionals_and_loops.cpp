#include <iostream>

int main() {
    int x = 7;

    if (x > 10) {
        std::cout << "x > 10\n";
    } else if (x == 10) {
        std::cout << "x == 10\n";
    } else {
        std::cout << "x < 10\n";
    }

    std::cout << "for loop: ";
    for (int i = 0; i < 5; ++i) {
        std::cout << i << " ";
    }
    std::cout << "\n";

    std::cout << "while loop countdown: ";
    int n = 3;
    while (n > 0) {
        std::cout << n << " ";
        --n;
    }
    std::cout << "\n";

    int m = 0;
    std::cout << "do-while runs at least once: ";
    do {
        std::cout << m << " ";
        ++m;
    } while (m < 1);
    std::cout << "\n";

    int day = 3;
    switch (day) {
        case 1:
            std::cout << "Mon\n";
            break;
        case 2:
            std::cout << "Tue\n";
            break;
        case 3:
            std::cout << "Wed\n";
            break;
        default:
            std::cout << "Other day\n";
            break;
    }

    return 0;
}

