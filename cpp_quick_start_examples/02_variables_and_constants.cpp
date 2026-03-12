#include <iostream>
#include <string>

int main() {
    int age = 18;
    double height = 172.5;
    char grade = 'A';
    bool is_student = true;
    std::string name = "Alice";

    const int max_score = 100;
    constexpr double pi = 3.1415926;

    std::cout << "name: " << name << "\n";
    std::cout << "age: " << age << "\n";
    std::cout << "height: " << height << "\n";
    std::cout << "grade: " << grade << "\n";
    std::cout << "is_student: " << std::boolalpha << is_student << "\n";
    std::cout << "max_score: " << max_score << ", pi: " << pi << "\n";

    age += 1;
    std::cout << "next year age: " << age << "\n";
    return 0;
}
