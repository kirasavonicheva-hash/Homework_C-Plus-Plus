#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int stock[5] = {120, 0, 95, 0, 40};

    std::cout << "День 1: " << stock[0] << "\n";
    std::cout << "День 2: " << stock[2] << "\n";
    std::cout << "День 3: " << stock[4] << "\n";
}