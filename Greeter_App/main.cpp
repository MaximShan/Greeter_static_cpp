#include <iostream>
#include <string>
#include <windows.h>
#include "../GreeterLib/head.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string name;
    std::cout << "¬ведите им€: ";
    std::getline(std::cin, name);

    Greeter greeter;
    std::cout << greeter.greet(name) << std::endl;

    return EXIT_SUCCESS;
}