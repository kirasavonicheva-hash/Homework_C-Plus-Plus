#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int load[7] = {320, 410, 270, 380, 300, 350, 280};
    // int load[7] = {320, 410, 270, 380, 300, 350, 980};

    int total = 0;

    for (int i = 0; i < 7; i++) {
        total += load[i];
    }
    std::cout << "Суммарная загрузка: " << total << std::endl;

    return 0;
}