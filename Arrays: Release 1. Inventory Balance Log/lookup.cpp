#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int stock[7] = {120, 90, 95, 60, 40, 75, 110};
    int day;

    std::cout << "Номер дня (1-7, 0 - конец.): " << std::endl;
    std::cin >> day;

    if (day == 0) {
        std::cout << "Смена окончена." << std::endl;
    }else if (day >= 1 && day <= 7) {
        std::cout << "Остаток: " << stock[day - 1] << std::endl;
    } else {
        std::cout << "Нет такого дня." << std::endl;
        return 0;
    }
}