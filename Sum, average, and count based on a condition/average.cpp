#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int load[] = {320, 410, 270, 380, 300, 350, 280};
    // int load[] = {300, 350, 290, 363};

    int days = sizeof(load) / sizeof(load[0]);
    int total = 0;

    for (int i = 0; i < days; i++) {
        total += load[i];
    }
    double average = static_cast<double>(total) / days;

    std::cout << "Средняя загрузка: " << average << std::endl;

    return 0;
}