#include <iostream>
#include <string>

int main() {
    int scores[5] = {90, 85, 88, 92, 95};
    int sum = 0;

    for (int i = 0; i < 5; ++i) {
        sum += scores[i];
    }
    std::cout << "array average = " << sum / 5.0 << "\n";

    std::string text = "C++ string";
    std::cout << "text = " << text << "\n";
    std::cout << "size = " << text.size() << "\n";
    std::cout << "first char = " << text[0] << "\n";

    text += " demo";
    std::cout << "after append = " << text << "\n";

    if (text.find("string") != std::string::npos) {
        std::cout << "\"string\" found in text\n";
    }
    return 0;
}
