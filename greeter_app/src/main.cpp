#include <iostream>
#include <string>
#include <windows.h>

#include "greeter.h"

int main() {
    // Устанавливаем кодировку 1251 для русского языка
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    system("chcp 1251 > nul");

    std::string name;
    Greeter greeter;

    std::cout << "Введите имя: ";
    std::cin >> name;

    std::cout << greeter.greet(name) << std::endl;

    system("pause");
    return 0;
}