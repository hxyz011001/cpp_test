#include <iostream>
#include <string>
#include <vector>

class Student {
public:
    Student(std::string name, std::vector<int> scores)
        : name_(std::move(name)), scores_(std::move(scores)) {}

    double average() const {
        if (scores_.empty()) {
            return 0.0;
        }
        int total = 0;
        for (int s : scores_) {
            total += s;
        }
        return static_cast<double>(total) / scores_.size();
    }

    void print_report() const {
        std::cout << "Student: " << name_ << "\n";
        std::cout << "Scores: ";
        for (int s : scores_) {
            std::cout << s << " ";
        }
        std::cout << "\nAverage: " << average() << "\n";
    }

private:
    std::string name_;
    std::vector<int> scores_;
};

int main() {
    Student s("Tom", {90, 85, 88, 92});
    s.print_report();

    // Small control-flow practice
    int avg = static_cast<int>(s.average());
    if (avg >= 90) {
        std::cout << "Grade: A\n";
    } else if (avg >= 80) {
        std::cout << "Grade: B\n";
    } else {
        std::cout << "Grade: C or below\n";
    }

    return 0;
}
