#include <iostream>
#include <string>

int main() {
    int age;
    double height;
    char grade;
    std::string name;

    std::cout << "Enter your name: ";
    std::cin >> name;

    std::cout << "Enter your age: " << std::endl;
    std::cin >> age;

    std::cout << "Enter your height: ";
    std::cin >> height;

    std::cout << "Enter your grade: ";
    std::cin >> grade;
    

    std::cout << "\nName: " << name;
    std::cout << "\nAge: " << age;
    std::cout << "\nHeight: " << height;
    std::cout << "\nGrade: " << grade;

    return 0;
}