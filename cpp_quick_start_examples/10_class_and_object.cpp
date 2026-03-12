#include <iostream>
#include <string>

class Person {
public:
    Person(std::string name, int age) : name_(std::move(name)), age_(age) {}

    void greet() const {
        std::cout << "Hi, I am " << name_ << ", age " << age_ << ".\n";
    }

    void birthday() {
        ++age_;
    }

    int age() const {
        return age_;
    }

private:
    std::string name_;
    int age_;
};

int main() {
    Person p("Alice", 20);
    p.greet();
    p.birthday();
    std::cout << "after birthday, age = " << p.age() << "\n";
    return 0;
}

