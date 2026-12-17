#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Журнал остатков" << std::endl;

    int stock[7] = {120, 90, 95, 60, 40, 75, 110};
    //int stock[7] = {300, 300, 300, 300, 300, 300, 300};
    int total = 0;

    for (int i = 0; i < 7; i++) {
        std::cout << "День " << i + 1 << ": " << stock[i] << std::endl;
        total += stock[i];
    }

    std::cout << "Всего: " << total << std::endl;

    return 0;
}
