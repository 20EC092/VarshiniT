#include <iostream>
#include <string>
class Person {
public:
    std::string name;
    int age;
    Person(std::string n, int a) {
        name = n;
        age = a;
    }
    void display() {
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }
};
int main() {
    Person person("John", 30);
    person.display();
    return 0;
}
