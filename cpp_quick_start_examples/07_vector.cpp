#include <iostream>
#include <vector>

int main() {
    std::vector<int> nums = {1, 2, 3};
    nums.push_back(4);
    nums.push_back(5);

    std::cout << "size = " << nums.size() << "\n";

    std::cout << "elements: ";
    for (int v : nums) {
        std::cout << v << " ";
    }
    std::cout << "\n";

    nums.pop_back();
    std::cout << "after pop_back, last = " << nums.back() << "\n";

    int sum = 0;
    for (int v : nums) {
        sum += v;
    }
    std::cout << "sum = " << sum << "\n";
    return 0;
}

