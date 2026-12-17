#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int stock_1[5] = {120, 90, 95, 60, 40};

    for (int i = 0; i < 5; i++) {
        std::cout << "День " << i + 1 << ": " << stock_1[i] << "\n";
    }

    int stock_2[5] = {};

    for (int i = 0; i < 5; i++) {
        std::cout << "Остаток дня: ";
        std::cin >> stock_2[i];
    }
    return 0;
}

//ХЗ я по поводу этого задания ничера не поняла