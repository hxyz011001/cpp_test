#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    std::vector<int> v = {7, 2, 9, 4, 1};
    std::sort(v.begin(), v.end());

    std::cout << "sorted vector: ";
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << "\n";

    std::cout << "min = " << std::min(10, 3) << ", max = " << std::max(10, 3) << "\n";

    std::map<std::string, int> word_count;
    word_count["cpp"] = 2;
    word_count["quick"] = 1;
    word_count["start"] = 1;

    std::string key = "cpp";
    std::cout << "count(\"" << key << "\") = " << word_count[key] << "\n";
    return 0;
}

