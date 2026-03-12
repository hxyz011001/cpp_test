#include <iostream>
#include <map>
#include <string>
#include <utility>

int main() {
    std::pair<int, std::string> user = {1001, "Tom"};
    std::cout << "pair -> id=" << user.first << ", name=" << user.second << "\n";

    std::map<std::string, int> score;
    score["math"] = 95;
    score["english"] = 88;
    score["science"] = 91;

    std::cout << "science score = " << score["science"] << "\n";

    std::cout << "all entries:\n";
    for (const auto& kv : score) {
        std::cout << kv.first << ": " << kv.second << "\n";
    }

    if (score.find("history") == score.end()) {
        std::cout << "history not found\n";
    }
    return 0;
}

