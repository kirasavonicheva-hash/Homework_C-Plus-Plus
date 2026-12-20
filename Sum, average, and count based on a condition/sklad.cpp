#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int Norm = 300;
    const int Days = 7;

    int load[Days] = {320, 410, 270, 380, 300, 350, 280};
    // int load[Days] = {310, 260, 330, 250, 290, 310, 280};

    int total = 0;
    int below = 0;

    for (int i = 0; i < Days; i++) {
        total += load[i];
        if (load[i] < Norm) {
            below++;
        }
    }

    double average = static_cast<double>(total) / Days;
    std::cout << "Средняя загрузка: " << average << std::endl;
    std::cout << "Дней ниже нормы: " << below << std::endl;

    for (int i = 0; i < Days; i++) {
        if (load[i] < Norm) {
            std::cout << "  День " << (i + 1) << ": " << load[i] << std::endl;
        }
    }
    return 0;
}